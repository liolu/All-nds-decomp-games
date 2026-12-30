/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

extern KeypadRowPos sKeypadKeyPosTable;
void WifiSetupKeypad_SlideInRow1Task(void);
void WifiSetupKeypad_SetRowY(s32, s32);
void WifiSetupTask_SetFunc(s32, void *);

void WifiSetupKeypad_SlideInRow0Task(s32 a) {
    volatile s32 x;
    volatile s32 y;
    u32 *p;
    s32 t;
    p = sKeypad->row0Oams_ptr;
    x = (*p & 0x1ff0000) >> 16;
    t = *(volatile u32 *) p & 0xff;
    y = t;
    t -= 12;
    y = t;
    if (t > sKeypadKeyPosTable.row0Y) {
        WifiSetupKeypad_SetRowY(0, t);
    } else {
        WifiSetupKeypad_SetRowY(0, sKeypadKeyPosTable.row0Y);
        WifiSetupKeypad_SetRowY(1, 0xc0);
        WifiSetupTask_SetFunc(a, WifiSetupKeypad_SlideInRow1Task);
    }
}
