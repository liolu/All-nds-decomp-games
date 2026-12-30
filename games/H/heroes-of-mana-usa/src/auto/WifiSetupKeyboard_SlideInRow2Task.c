/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"
void WifiSetupKeyboard_SetRowY(u8, s32, s32);
void WifiSetupTask_SetFunc(s32, void (*)(void));
void WifiSetupKeyboard_SlideInRow3Task(void);
extern u8 sKeyboardKeyPosTable[];
void WifiSetupKeyboard_SlideInRow2Task(s32 arg) {
    volatile s32 v[2];
    s32 lim;
    s32 t;
    v[0] = (*(volatile u32 *) sKeyboard->bits & 0x1ff0000) >> 16;
    lim  = *(u16 *) (sKeyboardKeyPosTable + 0x62);
    t    = *(volatile u32 *) sKeyboard->bits & 0xff;
    v[1] = t;
    t -= 12;
    v[1] = t;
    if (t > lim) {
        WifiSetupKeyboard_SetRowY(sKeyboard->page, 2, t);
        return;
    }
    WifiSetupKeyboard_SetRowY(sKeyboard->page, 2, lim);
    WifiSetupKeyboard_SetRowY(sKeyboard->page, 3, 0xc0);
    WifiSetupTask_SetFunc(arg, WifiSetupKeyboard_SlideInRow3Task);
}
