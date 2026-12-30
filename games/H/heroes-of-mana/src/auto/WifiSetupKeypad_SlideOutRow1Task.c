/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

void WifiSetupKeypad_SetRowY(s32, s32);
void WifiSetupTask_SetFunc(void *, s32 *);
extern s32 WifiSetupKeypad_SlideOutRow0Task;

void WifiSetupKeypad_SlideOutRow1Task(void *task) {
    u32 *p;
    u8 buf[8];
    s32 t;

    p                  = ((KeypadWork *) sKeypad)->row1Oams;
    *(s32 *) buf       = (*p & 0x01FF0000) >> 0x10;
    t                  = *p & 0xFF;
    *(s32 *) (buf + 4) = t;
    t += 0xC;
    *(s32 *) (buf + 4) = t;
    WifiSetupKeypad_SetRowY(1, t);
    if (*(s32 *) (buf + 4) < 0xC0) {
        return;
    }
    WifiSetupTask_SetFunc(task, &WifiSetupKeypad_SlideOutRow0Task);
}
