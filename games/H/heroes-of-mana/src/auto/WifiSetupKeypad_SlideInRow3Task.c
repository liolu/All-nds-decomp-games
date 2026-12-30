/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

extern KeypadRowPos sKeypadKeyPosTable;
void WifiSetupKeypad_SlideInButtonsTask(void);
void WifiSetupKeypad_SetRowY(s32, s32);
void WifiSetupTask_SetFunc(s32, void *);

void WifiSetupKeypad_SlideInRow3Task(s32 a) {
    volatile s32 x;
    volatile s32 y;
    u32 *p;
    s32 t;
    p = sKeypad->row3Oams;
    x = (*p & 0x1ff0000) >> 16;
    t = *(volatile u32 *) p & 0xff;
    y = t;
    t -= 12;
    y = t;
    if (t > sKeypadKeyPosTable.row3Y) {
        WifiSetupKeypad_SetRowY(3, t);
    } else {
        WifiSetupKeypad_SetRowY(3, sKeypadKeyPosTable.row3Y);
        WifiSetupKeypad_SetRowY(4, 0xc0);
        WifiSetupTask_SetFunc(a, WifiSetupKeypad_SlideInButtonsTask);
    }
}
