/* compiler: 1.2/sp3 */
#include "hwregs.h"
#include "m2c.h"

extern s32 PM_SetLCDPower(s32);
extern u8 sLidClosed;

void DWCi_IPTlCheckFold(void) {
    if (sLidClosed != 0) {
        if ((s32) (*(u16 *) HW_BUTTON_XY_BUF & 0x8000) >> 15 != 0) {
            return;
        }
        if (PM_SetLCDPower(1) != 0) {
            sLidClosed = 0;
        }
        return;
    }
    if ((s32) (*(u16 *) HW_BUTTON_XY_BUF & 0x8000) >> 15 == 0) {
        return;
    }
    if (PM_SetLCDPower(0) != 0) {
        sLidClosed = 1;
    }
}
