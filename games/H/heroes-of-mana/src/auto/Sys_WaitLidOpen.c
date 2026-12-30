#include "hwregs.h"
#include "m2c.h"

s32 PM_SetLCDPower();
s32 VBlankIntrWait();

void Sys_WaitLidOpen(void) {
    s32 lidClosed;

    if (PM_SetLCDPower(0) != 1) {
        do {
            VBlankIntrWait();
        } while (PM_SetLCDPower(0) != 1);
    }
    for (;;) {
        lidClosed = (*(u16 *) HW_BUTTON_XY_BUF & 0x8000) >> 0xF;
        if (lidClosed == 0) {
            break;
        }
        VBlankIntrWait(lidClosed);
    }
    if (PM_SetLCDPower(1) != 1) {
        do {
            VBlankIntrWait();
        } while (PM_SetLCDPower(1) != 1);
    }
}
