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

s32 func_02024c28(const char *);
char *func_02024c44(char *, const char *);
char *func_02024f10(const char *, const char *);
s32 func_02026c4c(const char *);
u32 func_ov123_0207ac60(s32);
char *func_ov123_0207b3a0(const char *);
s32 func_ov123_0207cbf0(IConn **, s32, s32, const char *);
s32 func_ov123_0207e5e0(IConn **, Callback, void *, void *, s32);
void func_ov123_0207e68c(IConn **, s32, s32);
Profile *func_ov123_020837b0(IConn **, s32);
void func_ov123_02086078(IConn **, const char *);
void func_ov123_0208608c(IConn **, s32, const char *);
s32 func_ov123_0208637c(const char *, const char *, char *, s32);
void func_ov123_02086568(char *, const char *, s32);
void func_ov123_020996a0(void *);
void *func_ov123_020996d4(s32);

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

s32 func_ov123_0207cdd4(IConn **conn, char *input) {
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
    if (!func_ov123_0208637c(input, data_ov123_020da000, buffer, 0x1000)) {
        func_ov123_0208608c(conn, 1, data_ov123_020da014);
        func_ov123_0207e68c(conn, 3, 1);
        return 3;
    }
    type = func_02026c4c(buffer);
    if (!func_ov123_0208637c(input, data_ov123_020da044, buffer, 0x1000)) {
        func_ov123_0208608c(conn, 1, data_ov123_020da014);
        func_ov123_0207e68c(conn, 3, 1);
        return 3;
    }
    profile = func_02026c4c(buffer);
    if (func_ov123_0208637c(input, data_ov123_020da048, buffer, 0x1000)) {
        date = func_02026c4c(buffer);
    } else {
        date = func_ov123_0207ac60(0);
    }
    switch (type) {
        case 1:
            cb1 = iconn->cb1bc;
            if (cb1.callback != NULL) {
                msg = func_ov123_020996d4(sizeof(ArgMsg));
                if (msg == NULL) {
                    func_ov123_02086078(conn, data_ov123_020da050);
                    return 1;
                }
                if (!func_ov123_0208637c(input, data_ov123_020da00c, buffer, 0x1000)) {
                    func_ov123_0208608c(conn, 1, data_ov123_020da014);
                    func_ov123_0207e68c(conn, 3, 1);
                    return 3;
                }
                msg->message = func_ov123_020996d4(func_02024c28(buffer) + 1);
                if (msg->message == NULL) {
                    func_ov123_02086078(conn, data_ov123_020da050);
                    return 1;
                }
                func_02024c44(msg->message, buffer);
                msg->profile = profile;
                msg->date    = date;
                result       = func_ov123_0207e5e0(conn, cb1, msg, NULL, 2);
                if (result) {
                    return result;
                }
            }
            break;
        case 2:
            pProfile = func_ov123_020837b0(conn, profile);
            if (pProfile == NULL) {
                func_ov123_02086078(conn, data_ov123_020da050);
                return 1;
            }
            if (!func_ov123_0208637c(input, data_ov123_020da00c, buffer, 0x1000)) {
                func_ov123_0208608c(conn, 1, data_ov123_020da014);
                func_ov123_0207e68c(conn, 3, 1);
                return 3;
            }
            str = func_02024f10(buffer, data_ov123_020da060);
            if (str == NULL) {
                func_ov123_0208608c(conn, 1, data_ov123_020da014);
                func_ov123_0207e68c(conn, 3, 1);
                return 3;
            }
            *str = 0;
            if (func_02024c28(str + 8) != 32) {
                func_ov123_0208608c(conn, 1, data_ov123_020da014);
                func_ov123_0207e68c(conn, 3, 1);
                return 3;
            }
            func_ov123_020996a0(pProfile->sig);
            pProfile->sig = NULL;
            pProfile->sig = func_ov123_0207b3a0(str + 8);
            pProfile->f14++;
            cb4 = iconn->cb1ac;
            if (cb4.callback != NULL) {
                req = func_ov123_020996d4(sizeof(ArgReq));
                if (req == NULL) {
                    func_ov123_02086078(conn, data_ov123_020da050);
                    return 1;
                }
                func_ov123_02086568(req->reason, buffer, 0x401);
                req->profile = profile;
                req->date    = date;
                result       = func_ov123_0207e5e0(conn, cb4, req, NULL, 6);
                if (result) {
                    return result;
                }
            }
            break;
        case 100:
            pProfile = func_ov123_020837b0(conn, profile);
            if (pProfile == NULL) {
                func_ov123_02086078(conn, data_ov123_020da050);
                return 1;
            }
            if (pProfile->status == NULL) {
                pProfile->status = func_ov123_020996d4(sizeof(Status));
                if (pProfile->status == NULL) {
                    func_ov123_02086078(conn, data_ov123_020da050);
                    return 1;
                }
                __builtin__clear(pProfile->status, sizeof(Status));
                pProfile->status->index = iconn->f430++;
            }
            status = pProfile->status;
            if (!func_ov123_0208637c(input, data_ov123_020da00c, buffer, 0x1000)) {
                func_ov123_0208608c(conn, 1, data_ov123_020da014);
                func_ov123_0207e68c(conn, 3, 1);
                return 3;
            }
            if (!func_ov123_0208637c(buffer, data_ov123_020da06c, intValue, 16)) {
                func_ov123_0208608c(conn, 1, data_ov123_020da014);
                func_ov123_0207e68c(conn, 3, 1);
                return 3;
            }
            status->status = func_02026c4c(intValue);
            func_ov123_020996a0(status->str8);
            status->str8 = NULL;
            if (!func_ov123_0208637c(buffer, data_ov123_020da070, strTemp, 0x100)) {
                strTemp[0] = 0;
            }
            status->str8 = func_ov123_0207b3a0(strTemp);
            if (status->str8 == NULL) {
                func_ov123_02086078(conn, data_ov123_020da050);
                return 1;
            }
            func_ov123_020996a0(status->strc);
            status->strc = NULL;
            if (!func_ov123_0208637c(buffer, data_ov123_020da078, strTemp, 0x100)) {
                strTemp[0] = 0;
            }
            status->strc = func_ov123_0207b3a0(strTemp);
            if (status->strc == NULL) {
                func_ov123_02086078(conn, data_ov123_020da050);
                return 1;
            }
            if (!func_ov123_0208637c(buffer, data_ov123_020da080, intValue, 16)) {
                status->ip = 0;
            } else {
                status->ip =
                    (((u32) func_02026c4c(intValue) << 24) & 0xFF000000) |
                    ((((u32) func_02026c4c(intValue) << 8) & 0xFF0000) |
                     ((((u32) func_02026c4c(intValue) >> 24) & 0xFF) | (((u32) func_02026c4c(intValue) >> 8) & 0xFF00)));
            }
            if (!func_ov123_0208637c(buffer, data_ov123_020da088, intValue, 16)) {
                status->port = 0;
            } else {
                port         = func_02026c4c(intValue);
                status->port = (u16) (((port >> 8) & 0xFF) | ((port << 8) & 0xFF00));
            }
            cb3 = iconn->cb1b4;
            if (cb3.callback != NULL) {
                st = func_ov123_020996d4(sizeof(ArgStatus));
                if (st == NULL) {
                    func_ov123_02086078(conn, data_ov123_020da050);
                    return 1;
                }
                st->profile = profile;
                st->index   = status->index;
                st->date    = date;
                result      = func_ov123_0207e5e0(conn, cb3, st, NULL, 5);
                if (result) {
                    return result;
                }
            }
            break;
        case 101:
            if (!func_ov123_0208637c(input, data_ov123_020da00c, buffer, 0x1000)) {
                func_ov123_0208608c(conn, 1, data_ov123_020da014);
                func_ov123_0207e68c(conn, 3, 1);
                return 3;
            }
            p = func_02024f10(buffer, data_ov123_020da088);
            if (p == NULL) {
                func_ov123_0208608c(conn, 1, data_ov123_020da014);
                func_ov123_0207e68c(conn, 3, 1);
                return 3;
            }
            if (p[3] == 0) {
                func_ov123_0208608c(conn, 1, data_ov123_020da014);
                func_ov123_0207e68c(conn, 3, 1);
                return 3;
            }
            product = func_02026c4c(p + 3);
            p       = func_02024f10(buffer, data_ov123_020da08c);
            if (p == NULL) {
                strTemp[0] = 0;
            } else {
                func_ov123_02086568(strTemp, p + 3, 0x100);
            }
            cb2 = iconn->cb1c4;
            if (cb2.callback != NULL) {
                inv = func_ov123_020996d4(sizeof(ArgInvite));
                if (inv == NULL) {
                    func_ov123_02086078(conn, data_ov123_020da050);
                    return 1;
                }
                inv->profile = profile;
                inv->product = product;
                func_02024c44(inv->location, strTemp);
                result = func_ov123_0207e5e0(conn, cb2, inv, NULL, 0);
                if (result) {
                    return result;
                }
            }
            break;
        case 102:
            if (!func_ov123_0208637c(input, data_ov123_020da00c, buffer, 0x1000)) {
                func_ov123_0208608c(conn, 1, data_ov123_020da014);
                func_ov123_0207e68c(conn, 3, 1);
                return 3;
            }
            func_ov123_0207cbf0(conn, profile, 0x67, data_ov123_020da090);
            break;
    }
    return 0;
}
