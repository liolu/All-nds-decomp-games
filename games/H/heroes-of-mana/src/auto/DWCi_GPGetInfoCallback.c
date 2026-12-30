/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

typedef struct {
    s32 w0;
    s32 v4;
    u8 pad[0x8e - 8];
    s8 c8e;
} E;

extern s32 data_ov123_020e18d0;
extern void (*data_ov123_020e18d8)(void *, void *, s32);
void DWCi_Acc_LoginIdToUserName(u8 *, s32, u8 *);
void gpSetInfosA(s32, s32, u8 *);
s32 DWCi_HandleGPError_Login(void);
void gpGetInfo(s32, s32, s32, s32, void *, void *);
void gpDisconnect(s32);
void DWCi_RemoteLogin(void *, s32);
void DWCi_RemoteAuthCallback(void);
s32 strcmp(void *, u8 *);
void DWCi_Acc_SetLoginIdToUserData(u8 *, void *, s32);
void DWCi_GPGetInfoCallback(s32, E *);

void DWCi_GPGetInfoCallback(s32 a, E *e) {
    u8 b1[21];
    u8 b2[21];
    u8 b3[26];

    if (e->w0 != 0) {
        return;
    }
    if (stpLoginCnt->state == 3) {
        if (e->c8e == 0) {
            DWCi_Acc_LoginIdToUserName(((u8 *) stpLoginCnt->userData) + 4, stpLoginCnt->gameCode, b1);
            gpSetInfosA(a, 0x705, b1);
            if (DWCi_HandleGPError_Login() != 0) {
                return;
            }
            stpLoginCnt->state = 4;
            gpGetInfo(a, e->v4, 0, 0, DWCi_GPGetInfoCallback, 0);
            if (DWCi_HandleGPError_Login() != 0) {
                return;
            }
        } else {
            gpDisconnect(a);
            DWCi_RemoteLogin(DWCi_RemoteAuthCallback, 0);
            stpLoginCnt->state = 1;
        }
    } else if (stpLoginCnt->state == 4) {
        DWCi_Acc_LoginIdToUserName(((u8 *) stpLoginCnt->userData) + 4, stpLoginCnt->gameCode, b2);
        if (strcmp(&e->c8e, b2) == 0) {
            DWCi_Acc_LoginIdToUserName(stpLoginCnt->unk_3C, stpLoginCnt->gameCode, b3);
            DWCi_Acc_SetLoginIdToUserData(((u8 *) stpLoginCnt->userData), stpLoginCnt->unk_3C, e->v4);
            gpDisconnect(a);
            data_ov123_020e18d8(stpLoginCnt->authToken, stpLoginCnt->authToken + 0x100, data_ov123_020e18d0);
        } else {
            gpGetInfo(a, e->v4, 0, 0, DWCi_GPGetInfoCallback, 0);
            if (DWCi_HandleGPError_Login() != 0) {
                return;
            }
        }
    }
}
