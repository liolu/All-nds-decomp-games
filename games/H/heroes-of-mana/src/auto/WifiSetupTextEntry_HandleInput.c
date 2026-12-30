/* compiler: 1.2/sp3 */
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
extern G *sTextEntry;
extern u8 WifiSetupTextEntry_Exit;

void WifiSetupTextEntry_HandleInput(void) {
    s32 c;

    c = WifiSetupKeyboard_GetInput();
    switch (c) {
        case 0:
            break;
        case 0x80:
            if (sTextEntry->n != 0) {
                WifiSetupSound_Play(3);
                sTextEntry->n--;
                sTextEntry->arr[sTextEntry->n] = 0;
                if (sTextEntry->n == 0) {
                    WifiSetupKeyboard_SetCanDelete(0);
                }
                WifiSetupKeyboard_SetCanType(1);
            }
            break;
        case 0x82:
            WifiSetupSound_Play(7);
            sTextEntry->m = 0;
            WifiSetupApp_SetStateFunc(&WifiSetupTextEntry_Exit);
            return;
        case 0x83:
            if (WifiSetupTextEntry_IsTextValid() != 0) {
                WifiSetupSound_Play(6);
                sTextEntry->m = 1;
            } else {
                sTextEntry->m = 2;
                WifiSetupSound_Play(9);
            }
            *sTextEntry->p4 = (*sTextEntry->p4 & 0xC1FFFCFF) | 0x200;
            WifiSetupApp_SetStateFunc(&WifiSetupTextEntry_Exit);
            return;
        case 0xE01D:
        default:
            if (sTextEntry->n != 0x20) {
                WifiSetupSound_Play(1);
                sTextEntry->arr[sTextEntry->n] = c;
                sTextEntry->n++;
                WifiSetupKeyboard_SetCanDelete(1);
                if (sTextEntry->n == 0x20) {
                    WifiSetupKeyboard_SetCanType(0);
                }
            }
            break;
    }
    WifiSetupTextEntry_DrawText();
    WifiSetupTextEntry_UpdateCursor();
}
