/* compiler: 1.2/sp3 */
#include "m2c.h"

extern u8 *sKeyboard;
extern u8 sKeyboardKeyPosTable[];
extern void WifiSetupKeyboard_SetRowY(s32, s32, s32);
extern void WifiSetupTask_SetFunc(void *, void *);
extern void WifiSetupKeyboard_SlideInButtonsTask(void);

void WifiSetupKeyboard_SlideInRow3Task(void *task) {
    u8 *g;
    volatile u32 *p;
    volatile u32 loc[2];
    u32 w;
    s32 h;
    s32 d;

    g      = sKeyboard;
    p      = *(volatile u32 **) (g + 0xC0);
    loc[0] = (*p & 0x1FF0000) >> 16;
    w      = *p & 0xFF;
    loc[1] = w;
    h      = *(u16 *) (sKeyboardKeyPosTable + 0x92);
    d      = w - 0xC;
    loc[1] = d;
    if (d > h) {
        WifiSetupKeyboard_SetRowY(g[0x11D], 3, d);
        return;
    }
    WifiSetupKeyboard_SetRowY(g[0x11D], 3, h);
    g = sKeyboard;
    WifiSetupKeyboard_SetRowY(g[0x11D], 4, 0xC0);
    WifiSetupTask_SetFunc(task, WifiSetupKeyboard_SlideInButtonsTask);
}
