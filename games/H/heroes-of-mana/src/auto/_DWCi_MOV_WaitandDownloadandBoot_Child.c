/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 pad0[0x64A];
    u16 h64a;
    u8 pad1[0xA90 - 0x64C];
    u8 state;
    u8 pad2[0xAB4 - 0xA91];
    u8 buf[1];
} Game;

extern Game *data_ov123_020e470c;

u16 DWCi_MOV_MBP_GetState(void);
void DWCi_MOV_MBP_Start(void *, u16);
s32 DWCi_MOV_MBP_GetChildBmp(s32);
s32 DWCi_MOV_MBP_IsBootableAll(void);
void DWCi_MOV_MBP_StartRebootAll(void);
void DWCi_MOV_MBP_Cancel(void);
s32 DWCi_MOV_WH_GetSystemState(void);
s32 DWCi_MOV_WH_End(void);

void _DWCi_MOV_WaitandDownloadandBoot_Child(void) {
    switch (DWCi_MOV_MBP_GetState()) {
        case 1:
            DWCi_MOV_MBP_Start(data_ov123_020e470c->buf, data_ov123_020e470c->h64a);
            return;
        case 2:
            if (DWCi_MOV_MBP_GetChildBmp(2) != 0) {
                data_ov123_020e470c->state = 5;
                return;
            }
            if (DWCi_MOV_MBP_GetChildBmp(3) != 0 || DWCi_MOV_MBP_GetChildBmp(4) != 0) {
                data_ov123_020e470c->state = 6;
                return;
            }
            if (data_ov123_020e470c->state != 5) {
                return;
            }
            if (DWCi_MOV_MBP_GetChildBmp(2) == 0) {
                data_ov123_020e470c->state = 0xD;
            }
            return;
        case 3:
            if (DWCi_MOV_MBP_IsBootableAll() != 0) {
                DWCi_MOV_MBP_StartRebootAll();
                return;
            }
            if ((u8) (data_ov123_020e470c->state + 0xFA) > 1) {
                return;
            }
            if (DWCi_MOV_MBP_GetChildBmp(3) == 0) {
                data_ov123_020e470c->state = 0x12;
            }
            return;
        case 5:
            data_ov123_020e470c->state = 7;
            return;
        case 7:
            DWCi_MOV_MBP_Cancel();
            data_ov123_020e470c->state = 1;
            return;
        case 0:
            switch (DWCi_MOV_WH_GetSystemState()) {
                case 1:
                    DWCi_MOV_WH_End();
                    return;
                case 0:
                    data_ov123_020e470c->state = 0x1F;
                    return;
                case 3:
                    return;
                default:
                    data_ov123_020e470c->state = 0x1F;
                    break;
            }
            break;
    }
}
