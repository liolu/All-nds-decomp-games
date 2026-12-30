/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"
extern u16 sKeyboardKeyPosTable[];
extern void WifiSetupKeyboard_SetRowY(s32, s32, s32);
extern void WifiSetupKeyboard_SlideInRow1Task(void);
extern void WifiSetupTask_SetFunc(void *, void *);
void WifiSetupKeyboard_SlideInRow0Task(void *arg) {
    volatile s32 s[2];
    s32 t;
    KeyboardWork *g = sKeyboard;
    volatile u32 *r = g->keyOams_ptr;
    s32 lim         = sKeyboardKeyPosTable[1];
    s[0]            = (*r & 0x1ff0000) >> 16;
    t               = *r & 0xff;
    s[1]            = t;
    t -= 12;
    s[1] = t;
    if (t > lim) {
        WifiSetupKeyboard_SetRowY(g->page, 0, t);
        return;
    }
    WifiSetupKeyboard_SetRowY(g->page, 0, lim);
    WifiSetupKeyboard_SetRowY(sKeyboard->page, 1, 0xc0);
    WifiSetupTask_SetFunc(arg, WifiSetupKeyboard_SlideInRow1Task);
}
