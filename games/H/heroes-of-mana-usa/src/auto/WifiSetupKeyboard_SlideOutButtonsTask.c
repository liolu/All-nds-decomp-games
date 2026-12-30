/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

extern void WifiSetupKeyboard_SlideOutRow3Task(void);
u32 *WifiSetupOamBlock_GetOam(void *, s32);
void WifiSetupKeyboard_SetRowY(u8, s32, s32);
void WifiSetupTask_SetFunc(s32, void (*)(void));

void WifiSetupKeyboard_SlideOutButtonsTask(s32 task) {
    volatile s32 a;
    volatile s32 b;
    s32 t;
    volatile u32 *p = (volatile u32 *) WifiSetupOamBlock_GetOam(sKeyboard->unk_FC_ptr, 0);
    a               = (*p & 0x1ff0000) >> 16;
    t               = *p & 0xff;
    b               = t;
    b               = t + 0xc;
    WifiSetupKeyboard_SetRowY(sKeyboard->page, 4, t + 0xc);
    if (b >= 0xc0) {
        WifiSetupTask_SetFunc(task, WifiSetupKeyboard_SlideOutRow3Task);
    }
}
