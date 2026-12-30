/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct Callback {
    void *callback;
    void *param;
} Callback;

typedef struct IConn {
    u8 unk_0[0x1ac];
    Callback cb1ac;      /* 0x1ac */
    Callback cb1b4;      /* 0x1b4 */
    Callback cb1bc;      /* 0x1bc */
    Callback cb1c4;      /* 0x1c4 */
    u8 unk_1cc[0x264];
    s32 f430;            /* 0x430 */
} IConn;

typedef struct Status {
    s32 index;           /* 0x00 */
    s32 status;          /* 0x04 */
    char *str8;          /* 0x08 */
    char *strc;          /* 0x0c */
    u32 ip;              /* 0x10 */
    s32 port;            /* 0x14 */
} Status;

typedef struct Profile {
    s32 f0;
    s32 f4;
    Status *status;      /* 0x08 */
    s32 fc;
    char *sig;           /* 0x10 */
    s32 f14;             /* 0x14 */
} Profile;

typedef struct ArgMsg {
    s32 profile;
    u32 date;
    char *message;
} ArgMsg;

typedef struct ArgReq {
    s32 profile;
    u32 date;
    char reason[0x404];
} ArgReq;

typedef struct ArgStatus {
    s32 profile;
    u32 date;
    s32 index;
} ArgStatus;

typedef struct ArgInvite {
    s32 profile;
    s32 product;
    char location[0x100];
} ArgInvite;

s32 strlen(const char *);
char *strcpy(char *, const char *);
char *strstr(const char *, const char *);
s32 atol(const char *);
u32 time(s32);
char *goastrdup(const char *);
s32 gpiSendBuddyMessage(IConn **, s32, s32, const char *);
s32 gpiAddCallback(IConn **, Callback, void *, void *, s32);
void gpiCallErrorCallback(IConn **, s32, s32);
Profile *gpiProfileListAdd(IConn **, s32);
void gpiSetErrorString(IConn **, const char *);
void gpiSetError(IConn **, s32, const char *);
s32 gpiValueForKey(const char *, const char *, char *, s32);
void strzcpy(char *, const char *, s32);
void DWCi_GsFree(void *);
void *DWCi_GsMalloc(s32);

extern char data_ov123_020da000[];
extern char data_ov123_020da00c[];
extern char data_ov123_020da014[];
extern char data_ov123_020da044[];
extern char data_ov123_020da048[];
extern char data_ov123_020da050[];
extern char data_ov123_020da060[];
extern char data_ov123_020da06c[];
extern char data_ov123_020da070[];
extern char data_ov123_020da078[];
extern char data_ov123_020da080[];
extern char data_ov123_020da088[];
extern char data_ov123_020da08c[];
extern char data_ov123_020da090[];

s32 gpiProcessRecvBuddyMessage(IConn **conn, char *input) {
    Callback cb1;
    Callback cb2;
    Callback cb3;
    Callback cb4;
    char intValue[16];
    char buffer[0x1000];
    char strTemp[0x100];
    s32 type;
    s32 profile;
    u32 date;
    s32 result;
    char *str;
    s32 product;
    Profile *pProfile;
    Status *status;
    char *p;
    u16 port;
    ArgMsg *msg;
    ArgReq *req;
    ArgStatus *st;
    ArgInvite *inv;
    IConn *iconn;

    iconn = *conn;
    if (!gpiValueForKey(input, data_ov123_020da000, buffer, 0x1000)) {
        gpiSetError(conn, 1, data_ov123_020da014);
        gpiCallErrorCallback(conn, 3, 1);
        return 3;
    }
    type = atol(buffer);
    if (!gpiValueForKey(input, data_ov123_020da044, buffer, 0x1000)) {
        gpiSetError(conn, 1, data_ov123_020da014);
        gpiCallErrorCallback(conn, 3, 1);
        return 3;
    }
    profile = atol(buffer);
    if (gpiValueForKey(input, data_ov123_020da048, buffer, 0x1000)) {
        date = atol(buffer);
    } else {
        date = time(0);
    }
    switch (type) {
        case 1:
            cb1 = iconn->cb1bc;
            if (cb1.callback != NULL) {
                msg = DWCi_GsMalloc(sizeof(ArgMsg));
                if (msg == NULL) {
                    gpiSetErrorString(conn, data_ov123_020da050);
                    return 1;
                }
                if (!gpiValueForKey(input, data_ov123_020da00c, buffer, 0x1000)) {
                    gpiSetError(conn, 1, data_ov123_020da014);
                    gpiCallErrorCallback(conn, 3, 1);
                    return 3;
                }
                msg->message = DWCi_GsMalloc(strlen(buffer) + 1);
                if (msg->message == NULL) {
                    gpiSetErrorString(conn, data_ov123_020da050);
                    return 1;
                }
                strcpy(msg->message, buffer);
                msg->profile = profile;
                msg->date    = date;
                result       = gpiAddCallback(conn, cb1, msg, NULL, 2);
                if (result) {
                    return result;
                }
            }
            break;
        case 2:
            pProfile = gpiProfileListAdd(conn, profile);
            if (pProfile == NULL) {
                gpiSetErrorString(conn, data_ov123_020da050);
                return 1;
            }
            if (!gpiValueForKey(input, data_ov123_020da00c, buffer, 0x1000)) {
                gpiSetError(conn, 1, data_ov123_020da014);
                gpiCallErrorCallback(conn, 3, 1);
                return 3;
            }
            str = strstr(buffer, data_ov123_020da060);
            if (str == NULL) {
                gpiSetError(conn, 1, data_ov123_020da014);
                gpiCallErrorCallback(conn, 3, 1);
                return 3;
            }
            *str = 0;
            if (strlen(str + 8) != 32) {
                gpiSetError(conn, 1, data_ov123_020da014);
                gpiCallErrorCallback(conn, 3, 1);
                return 3;
            }
            DWCi_GsFree(pProfile->sig);
            pProfile->sig = NULL;
            pProfile->sig = goastrdup(str + 8);
            pProfile->f14++;
            cb4 = iconn->cb1ac;
            if (cb4.callback != NULL) {
                req = DWCi_GsMalloc(sizeof(ArgReq));
                if (req == NULL) {
                    gpiSetErrorString(conn, data_ov123_020da050);
                    return 1;
                }
                strzcpy(req->reason, buffer, 0x401);
                req->profile = profile;
                req->date    = date;
                result       = gpiAddCallback(conn, cb4, req, NULL, 6);
                if (result) {
                    return result;
                }
            }
            break;
        case 100:
            pProfile = gpiProfileListAdd(conn, profile);
            if (pProfile == NULL) {
                gpiSetErrorString(conn, data_ov123_020da050);
                return 1;
            }
            if (pProfile->status == NULL) {
                pProfile->status = DWCi_GsMalloc(sizeof(Status));
                if (pProfile->status == NULL) {
                    gpiSetErrorString(conn, data_ov123_020da050);
                    return 1;
                }
                __builtin__clear(pProfile->status, sizeof(Status));
                pProfile->status->index = iconn->f430++;
            }
            status = pProfile->status;
            if (!gpiValueForKey(input, data_ov123_020da00c, buffer, 0x1000)) {
                gpiSetError(conn, 1, data_ov123_020da014);
                gpiCallErrorCallback(conn, 3, 1);
                return 3;
            }
            if (!gpiValueForKey(buffer, data_ov123_020da06c, intValue, 16)) {
                gpiSetError(conn, 1, data_ov123_020da014);
                gpiCallErrorCallback(conn, 3, 1);
                return 3;
            }
            status->status = atol(intValue);
            DWCi_GsFree(status->str8);
            status->str8 = NULL;
            if (!gpiValueForKey(buffer, data_ov123_020da070, strTemp, 0x100)) {
                strTemp[0] = 0;
            }
            status->str8 = goastrdup(strTemp);
            if (status->str8 == NULL) {
                gpiSetErrorString(conn, data_ov123_020da050);
                return 1;
            }
            DWCi_GsFree(status->strc);
            status->strc = NULL;
            if (!gpiValueForKey(buffer, data_ov123_020da078, strTemp, 0x100)) {
                strTemp[0] = 0;
            }
            status->strc = goastrdup(strTemp);
            if (status->strc == NULL) {
                gpiSetErrorString(conn, data_ov123_020da050);
                return 1;
            }
            if (!gpiValueForKey(buffer, data_ov123_020da080, intValue, 16)) {
                status->ip = 0;
            } else {
                status->ip = (((u32) atol(intValue) << 24) & 0xFF000000) |
                             ((((u32) atol(intValue) << 8) & 0xFF0000) |
                              ((((u32) atol(intValue) >> 24) & 0xFF) | (((u32) atol(intValue) >> 8) & 0xFF00)));
            }
            if (!gpiValueForKey(buffer, data_ov123_020da088, intValue, 16)) {
                status->port = 0;
            } else {
                port         = atol(intValue);
                status->port = (u16) (((port >> 8) & 0xFF) | ((port << 8) & 0xFF00));
            }
            cb3 = iconn->cb1b4;
            if (cb3.callback != NULL) {
                st = DWCi_GsMalloc(sizeof(ArgStatus));
                if (st == NULL) {
                    gpiSetErrorString(conn, data_ov123_020da050);
                    return 1;
                }
                st->profile = profile;
                st->index   = status->index;
                st->date    = date;
                result      = gpiAddCallback(conn, cb3, st, NULL, 5);
                if (result) {
                    return result;
                }
            }
            break;
        case 101:
            if (!gpiValueForKey(input, data_ov123_020da00c, buffer, 0x1000)) {
                gpiSetError(conn, 1, data_ov123_020da014);
                gpiCallErrorCallback(conn, 3, 1);
                return 3;
            }
            p = strstr(buffer, data_ov123_020da088);
            if (p == NULL) {
                gpiSetError(conn, 1, data_ov123_020da014);
                gpiCallErrorCallback(conn, 3, 1);
                return 3;
            }
            if (p[3] == 0) {
                gpiSetError(conn, 1, data_ov123_020da014);
                gpiCallErrorCallback(conn, 3, 1);
                return 3;
            }
            product = atol(p + 3);
            p       = strstr(buffer, data_ov123_020da08c);
            if (p == NULL) {
                strTemp[0] = 0;
            } else {
                strzcpy(strTemp, p + 3, 0x100);
            }
            cb2 = iconn->cb1c4;
            if (cb2.callback != NULL) {
                inv = DWCi_GsMalloc(sizeof(ArgInvite));
                if (inv == NULL) {
                    gpiSetErrorString(conn, data_ov123_020da050);
                    return 1;
                }
                inv->profile = profile;
                inv->product = product;
                strcpy(inv->location, strTemp);
                result = gpiAddCallback(conn, cb2, inv, NULL, 0);
                if (result) {
                    return result;
                }
            }
            break;
        case 102:
            if (!gpiValueForKey(input, data_ov123_020da00c, buffer, 0x1000)) {
                gpiSetError(conn, 1, data_ov123_020da014);
                gpiCallErrorCallback(conn, 3, 1);
                return 3;
            }
            gpiSendBuddyMessage(conn, profile, 0x67, data_ov123_020da090);
            break;
    }
    return 0;
}
