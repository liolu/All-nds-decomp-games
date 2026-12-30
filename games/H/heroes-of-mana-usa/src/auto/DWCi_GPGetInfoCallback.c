/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 pad0[4];
    s32 state;
    u8 pad1[4];
    s32 c;
    u8 pad2[0x1c - 0x10];
    u8 *p1c;
    u8 pad3[0x3c - 0x20];
    u8 b3c[0x0c];
    u8 b48[0x100];
} G;

typedef struct {
    s32 w0;
    s32 v4;
    u8 pad[0x8e - 8];
    s8 c8e;
} E;

extern G *data_ov123_020e18b4;
extern s32 data_ov123_020e18b0;
extern void (*data_ov123_020e18b8)(void *, void *, s32);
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
    if (data_ov123_020e18b4->state == 3) {
        if (e->c8e == 0) {
            DWCi_Acc_LoginIdToUserName(data_ov123_020e18b4->p1c + 4, data_ov123_020e18b4->c, b1);
            gpSetInfosA(a, 0x705, b1);
            if (DWCi_HandleGPError_Login() != 0) {
                return;
            }
            data_ov123_020e18b4->state = 4;
            gpGetInfo(a, e->v4, 0, 0, DWCi_GPGetInfoCallback, 0);
            if (DWCi_HandleGPError_Login() != 0) {
                return;
            }
        } else {
            gpDisconnect(a);
            DWCi_RemoteLogin(DWCi_RemoteAuthCallback, 0);
            data_ov123_020e18b4->state = 1;
        }
    } else if (data_ov123_020e18b4->state == 4) {
        DWCi_Acc_LoginIdToUserName(data_ov123_020e18b4->p1c + 4, data_ov123_020e18b4->c, b2);
        if (strcmp(&e->c8e, b2) == 0) {
            DWCi_Acc_LoginIdToUserName(data_ov123_020e18b4->b3c, data_ov123_020e18b4->c, b3);
            DWCi_Acc_SetLoginIdToUserData(data_ov123_020e18b4->p1c, data_ov123_020e18b4->b3c, e->v4);
            gpDisconnect(a);
            data_ov123_020e18b8(data_ov123_020e18b4->b48, data_ov123_020e18b4->b48 + 0x100, data_ov123_020e18b0);
        } else {
            gpGetInfo(a, e->v4, 0, 0, DWCi_GPGetInfoCallback, 0);
            if (DWCi_HandleGPError_Login() != 0) {
                return;
            }
        }
    }
}
