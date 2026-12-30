/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"
void WifiSetupKeyboard_SetRowY(u8, s32, s32);
void WifiSetupTask_SetFunc(void *, void *);
void WifiSetupKeyboard_SlideOutRow2Task(void);
void WifiSetupKeyboard_SlideOutRow3Task(void *task) {
    volatile u32 x;
    volatile u32 y;
    volatile u32 *p = sKeyboard->unk_C0;
    u32 v;
    x = (*p & 0x1ff0000) >> 16;
    v = *p & 0xff;
    y = v;
    y = v + 0xc;
    WifiSetupKeyboard_SetRowY(((u8 *) sKeyboard)[0x11d], 3, v + 0xc);
    if ((s32) y >= 0xc0) {
        WifiSetupTask_SetFunc(task, WifiSetupKeyboard_SlideOutRow2Task);
    }
}
