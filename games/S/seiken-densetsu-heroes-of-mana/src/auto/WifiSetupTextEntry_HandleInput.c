/* compiler: 1.2/sp3 */
/* near start: 1 diffs with profile "1.2/sp3" */
#include "m2c.h"

typedef struct {
    u32 pad0;
    u32 *p4;
    u8 arr[0x21];
    u8 n;
    u8 m;
} G;

extern u8 WifiSetupKeyboard_GetInput(void);
extern void WifiSetupSound_Play(s32);
extern void WifiSetupKeyboard_SetCanDelete(s8);
extern void WifiSetupKeyboard_SetCanType(s8);
extern void WifiSetupApp_SetStateFunc(void *);
extern s32 WifiSetupTextEntry_IsTextValid(void);
extern void WifiSetupTextEntry_DrawText(void);
extern void WifiSetupTextEntry_UpdateCursor(void);
extern G *data_ov123_020dfb18;
extern u8 WifiSetupTextEntry_Exit;

void WifiSetupTextEntry_HandleInput(void) {
    s32 c;

    c = WifiSetupKeyboard_GetInput();
    switch (c) {
        case 0:
            break;
        case 0x80:
            if (data_ov123_020dfb18->n != 0) {
                WifiSetupSound_Play(3);
                data_ov123_020dfb18->n--;
                data_ov123_020dfb18->arr[data_ov123_020dfb18->n] = 0;
                if (data_ov123_020dfb18->n == 0) {
                    WifiSetupKeyboard_SetCanDelete(0);
                }
                WifiSetupKeyboard_SetCanType(1);
            }
            break;
        case 0x82:
            WifiSetupSound_Play(7);
            data_ov123_020dfb18->m = 0;
            WifiSetupApp_SetStateFunc(&WifiSetupTextEntry_Exit);
            return;
        case 0x83:
            if (WifiSetupTextEntry_IsTextValid() != 0) {
                WifiSetupSound_Play(6);
                data_ov123_020dfb18->m = 1;
            } else {
                data_ov123_020dfb18->m = 2;
                WifiSetupSound_Play(9);
            }
            *data_ov123_020dfb18->p4 = (*data_ov123_020dfb18->p4 & 0xC1FFFCFF) | 0x200;
            WifiSetupApp_SetStateFunc(&WifiSetupTextEntry_Exit);
            return;
        case 0xE01D:
        default:
            if (data_ov123_020dfb18->n != 0x20) {
                WifiSetupSound_Play(1);
                data_ov123_020dfb18->arr[data_ov123_020dfb18->n] = c;
                data_ov123_020dfb18->n++;
                WifiSetupKeyboard_SetCanDelete(1);
                if (data_ov123_020dfb18->n == 0x20) {
                    WifiSetupKeyboard_SetCanType(0);
                }
            }
            break;
    }
    WifiSetupTextEntry_DrawText();
    WifiSetupTextEntry_UpdateCursor();
}
