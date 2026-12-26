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

s32 func_020274a4(const char *);
char *func_020274c0(char *, const char *);
char *func_0202778c(const char *, const char *);
s32 func_020294c8(const char *);
u32 func_ov123_02076aec(s32);
char *func_ov123_0207722c(const char *);
s32 func_ov123_02078a88(IConn **, s32, s32, const char *);
s32 func_ov123_0207a478(IConn **, Callback, void *, void *, s32);
void func_ov123_0207a524(IConn **, s32, s32);
Profile *func_ov123_0207f648(IConn **, s32);
void func_ov123_02081f10(IConn **, const char *);
void func_ov123_02081f24(IConn **, s32, const char *);
s32 func_ov123_02082214(const char *, const char *, char *, s32);
void func_ov123_02082400(char *, const char *, s32);
void func_ov123_02095490(void *);
void *func_ov123_020954c4(s32);

extern char data_ov123_020d5880[];
extern char data_ov123_020d588c[];
extern char data_ov123_020d5894[];
extern char data_ov123_020d58c4[];
extern char data_ov123_020d58c8[];
extern char data_ov123_020d58d0[];
extern char data_ov123_020d58e0[];
extern char data_ov123_020d58ec[];
extern char data_ov123_020d58f0[];
extern char data_ov123_020d58f8[];
extern char data_ov123_020d5900[];
extern char data_ov123_020d5908[];
extern char data_ov123_020d590c[];
extern char data_ov123_020d5910[];

s32 func_ov123_02078c6c(IConn **conn, char *input) {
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
    if (!func_ov123_02082214(input, data_ov123_020d5880, buffer, 0x1000)) {
        func_ov123_02081f24(conn, 1, data_ov123_020d5894);
        func_ov123_0207a524(conn, 3, 1);
        return 3;
    }
    type = func_020294c8(buffer);
    if (!func_ov123_02082214(input, data_ov123_020d58c4, buffer, 0x1000)) {
        func_ov123_02081f24(conn, 1, data_ov123_020d5894);
        func_ov123_0207a524(conn, 3, 1);
        return 3;
    }
    profile = func_020294c8(buffer);
    if (func_ov123_02082214(input, data_ov123_020d58c8, buffer, 0x1000)) {
        date = func_020294c8(buffer);
    } else {
        date = func_ov123_02076aec(0);
    }
    switch (type) {
        case 1:
            cb1 = iconn->cb1bc;
            if (cb1.callback != NULL) {
                msg = func_ov123_020954c4(sizeof(ArgMsg));
                if (msg == NULL) {
                    func_ov123_02081f10(conn, data_ov123_020d58d0);
                    return 1;
                }
                if (!func_ov123_02082214(input, data_ov123_020d588c, buffer, 0x1000)) {
                    func_ov123_02081f24(conn, 1, data_ov123_020d5894);
                    func_ov123_0207a524(conn, 3, 1);
                    return 3;
                }
                msg->message = func_ov123_020954c4(func_020274a4(buffer) + 1);
                if (msg->message == NULL) {
                    func_ov123_02081f10(conn, data_ov123_020d58d0);
                    return 1;
                }
                func_020274c0(msg->message, buffer);
                msg->profile = profile;
                msg->date    = date;
                result       = func_ov123_0207a478(conn, cb1, msg, NULL, 2);
                if (result) {
                    return result;
                }
            }
            break;
        case 2:
            pProfile = func_ov123_0207f648(conn, profile);
            if (pProfile == NULL) {
                func_ov123_02081f10(conn, data_ov123_020d58d0);
                return 1;
            }
            if (!func_ov123_02082214(input, data_ov123_020d588c, buffer, 0x1000)) {
                func_ov123_02081f24(conn, 1, data_ov123_020d5894);
                func_ov123_0207a524(conn, 3, 1);
                return 3;
            }
            str = func_0202778c(buffer, data_ov123_020d58e0);
            if (str == NULL) {
                func_ov123_02081f24(conn, 1, data_ov123_020d5894);
                func_ov123_0207a524(conn, 3, 1);
                return 3;
            }
            *str = 0;
            if (func_020274a4(str + 8) != 32) {
                func_ov123_02081f24(conn, 1, data_ov123_020d5894);
                func_ov123_0207a524(conn, 3, 1);
                return 3;
            }
            func_ov123_02095490(pProfile->sig);
            pProfile->sig = NULL;
            pProfile->sig = func_ov123_0207722c(str + 8);
            pProfile->f14++;
            cb4 = iconn->cb1ac;
            if (cb4.callback != NULL) {
                req = func_ov123_020954c4(sizeof(ArgReq));
                if (req == NULL) {
                    func_ov123_02081f10(conn, data_ov123_020d58d0);
                    return 1;
                }
                func_ov123_02082400(req->reason, buffer, 0x401);
                req->profile = profile;
                req->date    = date;
                result       = func_ov123_0207a478(conn, cb4, req, NULL, 6);
                if (result) {
                    return result;
                }
            }
            break;
        case 100:
            pProfile = func_ov123_0207f648(conn, profile);
            if (pProfile == NULL) {
                func_ov123_02081f10(conn, data_ov123_020d58d0);
                return 1;
            }
            if (pProfile->status == NULL) {
                pProfile->status = func_ov123_020954c4(sizeof(Status));
                if (pProfile->status == NULL) {
                    func_ov123_02081f10(conn, data_ov123_020d58d0);
                    return 1;
                }
                __builtin__clear(pProfile->status, sizeof(Status));
                pProfile->status->index = iconn->f430++;
            }
            status = pProfile->status;
            if (!func_ov123_02082214(input, data_ov123_020d588c, buffer, 0x1000)) {
                func_ov123_02081f24(conn, 1, data_ov123_020d5894);
                func_ov123_0207a524(conn, 3, 1);
                return 3;
            }
            if (!func_ov123_02082214(buffer, data_ov123_020d58ec, intValue, 16)) {
                func_ov123_02081f24(conn, 1, data_ov123_020d5894);
                func_ov123_0207a524(conn, 3, 1);
                return 3;
            }
            status->status = func_020294c8(intValue);
            func_ov123_02095490(status->str8);
            status->str8 = NULL;
            if (!func_ov123_02082214(buffer, data_ov123_020d58f0, strTemp, 0x100)) {
                strTemp[0] = 0;
            }
            status->str8 = func_ov123_0207722c(strTemp);
            if (status->str8 == NULL) {
                func_ov123_02081f10(conn, data_ov123_020d58d0);
                return 1;
            }
            func_ov123_02095490(status->strc);
            status->strc = NULL;
            if (!func_ov123_02082214(buffer, data_ov123_020d58f8, strTemp, 0x100)) {
                strTemp[0] = 0;
            }
            status->strc = func_ov123_0207722c(strTemp);
            if (status->strc == NULL) {
                func_ov123_02081f10(conn, data_ov123_020d58d0);
                return 1;
            }
            if (!func_ov123_02082214(buffer, data_ov123_020d5900, intValue, 16)) {
                status->ip = 0;
            } else {
                status->ip =
                    (((u32) func_020294c8(intValue) << 24) & 0xFF000000) |
                    ((((u32) func_020294c8(intValue) << 8) & 0xFF0000) |
                     ((((u32) func_020294c8(intValue) >> 24) & 0xFF) | (((u32) func_020294c8(intValue) >> 8) & 0xFF00)));
            }
            if (!func_ov123_02082214(buffer, data_ov123_020d5908, intValue, 16)) {
                status->port = 0;
            } else {
                port         = func_020294c8(intValue);
                status->port = (u16) (((port >> 8) & 0xFF) | ((port << 8) & 0xFF00));
            }
            cb3 = iconn->cb1b4;
            if (cb3.callback != NULL) {
                st = func_ov123_020954c4(sizeof(ArgStatus));
                if (st == NULL) {
                    func_ov123_02081f10(conn, data_ov123_020d58d0);
                    return 1;
                }
                st->profile = profile;
                st->index   = status->index;
                st->date    = date;
                result      = func_ov123_0207a478(conn, cb3, st, NULL, 5);
                if (result) {
                    return result;
                }
            }
            break;
        case 101:
            if (!func_ov123_02082214(input, data_ov123_020d588c, buffer, 0x1000)) {
                func_ov123_02081f24(conn, 1, data_ov123_020d5894);
                func_ov123_0207a524(conn, 3, 1);
                return 3;
            }
            p = func_0202778c(buffer, data_ov123_020d5908);
            if (p == NULL) {
                func_ov123_02081f24(conn, 1, data_ov123_020d5894);
                func_ov123_0207a524(conn, 3, 1);
                return 3;
            }
            if (p[3] == 0) {
                func_ov123_02081f24(conn, 1, data_ov123_020d5894);
                func_ov123_0207a524(conn, 3, 1);
                return 3;
            }
            product = func_020294c8(p + 3);
            p       = func_0202778c(buffer, data_ov123_020d590c);
            if (p == NULL) {
                strTemp[0] = 0;
            } else {
                func_ov123_02082400(strTemp, p + 3, 0x100);
            }
            cb2 = iconn->cb1c4;
            if (cb2.callback != NULL) {
                inv = func_ov123_020954c4(sizeof(ArgInvite));
                if (inv == NULL) {
                    func_ov123_02081f10(conn, data_ov123_020d58d0);
                    return 1;
                }
                inv->profile = profile;
                inv->product = product;
                func_020274c0(inv->location, strTemp);
                result = func_ov123_0207a478(conn, cb2, inv, NULL, 0);
                if (result) {
                    return result;
                }
            }
            break;
        case 102:
            if (!func_ov123_02082214(input, data_ov123_020d588c, buffer, 0x1000)) {
                func_ov123_02081f24(conn, 1, data_ov123_020d5894);
                func_ov123_0207a524(conn, 3, 1);
                return 3;
            }
            func_ov123_02078a88(conn, profile, 0x67, data_ov123_020d5910);
            break;
    }
    return 0;
}
