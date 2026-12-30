/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct Ov123Sub {
    u8 pad[0x1c];
    s32 id;
} Ov123Sub;

typedef struct Ov123Ctx {
    s32 f0;
    s32 state;
    u8 pad8[0xc];
    void (*cb)(s32, s32, s32);
    s32 cbArg;
    Ov123Sub *sub;
    u8 pad20[0x10];
    s32 f30;
} Ov123Ctx;

typedef struct Ov123Msg {
    s32 err;
    s32 id;
} Ov123Msg;

extern Ov123Ctx *stpLoginCnt;
extern char kGpEmptyStatus[];
extern s32 DWCi_GPGetInfoCallback(void);
s32 DWCi_SetGPStatus(s32, char *, char *);
s32 DWCi_HandleGPError_Login(s32);
s32 DWCi_GT2Startup(void);
s32 DWCi_QR2Startup(s32);
s32 DWCi_StopLogin(s32, s32);
s32 gpGetInfo(s32, s32, s32, s32, void *, s32);

void DWCi_GPConnectCallback(s32 a0, Ov123Msg *msg) {
    stpLoginCnt->f30 = 0;
    if (msg->err != 0) {
        goto err;
    }
    if (stpLoginCnt->state == 2) {
        if (stpLoginCnt->sub->id == msg->id) {
            stpLoginCnt->state = 5;
            if (DWCi_HandleGPError_Login(DWCi_SetGPStatus(1, kGpEmptyStatus, 0)) != 0) {
                return;
            }
            stpLoginCnt->cb(0, msg->id, stpLoginCnt->cbArg);
            if (DWCi_GT2Startup() != 0) {
                return;
            }
            if (DWCi_QR2Startup(msg->id) != 0) {
                return;
            }
        } else {
            DWCi_StopLogin(6, -0xea60);
        }
    } else if (stpLoginCnt->state == 3) {
        if (DWCi_HandleGPError_Login(gpGetInfo(a0, msg->id, 0, 0, DWCi_GPGetInfoCallback, 0)) != 0) {
            return;
        }
    }
    return;
err:
    DWCi_HandleGPError_Login(msg->err);
}
