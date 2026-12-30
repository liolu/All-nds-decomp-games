/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 pad0[4];
    u32 *p4;
    u8 buf[12];
    u8 idx;
    u8 mode;
} Ctx;

extern Ctx *data_ov123_020e463c;

s32 WifiSetupKeypad_GetInput(void);
void WifiSetupSound_Play(s32 se);
void MI_CpuFill8(void *dst, u8 v, u32 size);
void WifiSetupKeypad_SetCanDelete(s32 a);
void WifiSetupKeypad_SetCanType(s32 a);
void WifiSetupKeypad_SetCanAdvance(s32 a);
void WifiSetupApp_SetStateFunc(void (*fn)(void));
void WifiSetupAddressEntry_StartClose(void);
s32 WifiSetupAddressEntry_IsValid(void);
void DWCi_SceneSetEditAddressDispCaret(void);
void WifiSetupAddressEntry_PadFields(void);
s32 WifiSetupAddressEntry_IsFieldAtLeast(s32 a);
void WifiSetupAddressEntry_DrawDigits(void);

void WifiSetupAddressEntry_HandleInput(void) {
    s32 key;

    key = WifiSetupKeypad_GetInput();
    switch (key) {
        case 0:
            return;
        case 0x10:
            if (data_ov123_020e463c->idx != 0 || data_ov123_020e463c->buf[2] != 0) {
                WifiSetupSound_Play(3);
                if (data_ov123_020e463c->buf[data_ov123_020e463c->idx * 3 + 2] == 0) {
                    data_ov123_020e463c->idx = data_ov123_020e463c->idx - 1;
                }
                MI_CpuFill8(&data_ov123_020e463c->buf[data_ov123_020e463c->idx * 3], 0, 3);
                if (data_ov123_020e463c->idx == 0 && data_ov123_020e463c->buf[2] == 0) {
                    WifiSetupKeypad_SetCanDelete(0);
                }
                WifiSetupKeypad_SetCanType(1);
                WifiSetupKeypad_SetCanAdvance(0);
            }
            break;
        case 0x11:
            if (data_ov123_020e463c->idx < 3 && data_ov123_020e463c->buf[data_ov123_020e463c->idx * 3 + 2] != 0) {
                WifiSetupSound_Play(1);
                data_ov123_020e463c->idx++;
                WifiSetupKeypad_SetCanAdvance(0);
            }
            break;
        case 0x12:
            data_ov123_020e463c->mode = 0;
            WifiSetupSound_Play(7);
            WifiSetupApp_SetStateFunc(WifiSetupAddressEntry_StartClose);
            return;
        case 0x13:
            if (WifiSetupAddressEntry_IsValid() != 0) {
                WifiSetupSound_Play(6);
                data_ov123_020e463c->mode = 1;
            } else {
                data_ov123_020e463c->mode = 2;
                WifiSetupSound_Play(9);
            }
            data_ov123_020e463c->idx = 3;
            *data_ov123_020e463c->p4 = (*data_ov123_020e463c->p4 & 0xC1FFFCFF) | 0x200;
            DWCi_SceneSetEditAddressDispCaret();
            WifiSetupAddressEntry_PadFields();
            WifiSetupApp_SetStateFunc(WifiSetupAddressEntry_StartClose);
            return;
        default:
            if (data_ov123_020e463c->idx == 3 && WifiSetupAddressEntry_IsFieldAtLeast(0x1A) != 0) {
                break;
            }
            WifiSetupSound_Play(1);
            {
                u8 *b = data_ov123_020e463c->buf;
                s32 e = data_ov123_020e463c->idx * 3;
                s32 e1;
                s32 e2 = e + 2;
                if (b[e2] == 0) {
                    b[e2] = key;
                } else {
                    e1 = e + 1;
                    if (b[e1] == 0) {
                        b[e1] = b[e2];
                        b[e2] = key;
                        if (WifiSetupAddressEntry_IsFieldAtLeast(0x1A) != 0) {
                            if (data_ov123_020e463c->idx < 3) {
                                data_ov123_020e463c->idx++;
                            }
                        }
                    } else {
                        b[e]  = b[e1];
                        b[e1] = b[e2];
                        b[e2] = key;
                        if (data_ov123_020e463c->idx < 3) {
                            data_ov123_020e463c->idx++;
                        }
                    }
                }
            }
            WifiSetupKeypad_SetCanDelete(1);
            if (data_ov123_020e463c->idx < 3) {
                WifiSetupKeypad_SetCanAdvance(1);
            } else {
                WifiSetupKeypad_SetCanAdvance(0);
            }
            if (data_ov123_020e463c->idx == 3 && WifiSetupAddressEntry_IsFieldAtLeast(0x1A) != 0) {
                WifiSetupKeypad_SetCanType(0);
            }
            break;
    }
    WifiSetupAddressEntry_DrawDigits();
    DWCi_SceneSetEditAddressDispCaret();
}
