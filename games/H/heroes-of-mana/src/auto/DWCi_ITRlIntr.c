/* compiler: 1.2/sp3 */
#include "hwregs.h"
#include "m2c.h"

s32 OS_EnableInterrupts(s32, u16);
s32 OS_EnableIrqMask(s32);
s32 OS_GetIrqFunction(s32);
s32 OS_ResetRequestIrqMask(s32);
s32 OS_SetIrqFunction(s32, s32 *);
s32 OS_SetIrqMask(s32);
extern s32 sOldVBlankHandler;
extern s32 sOldIrqMask;
extern s32 DWCi_ITRl_IntrVBlank;

void DWCi_ITRlIntr(void) {
    u16 ime;

    sOldIrqMask = *(s32 *) REG_IE_ADDR;
    OS_SetIrqMask(0x40018);
    OS_EnableIrqMask(1);
    sOldVBlankHandler = OS_GetIrqFunction(1);
    OS_SetIrqFunction(1, &DWCi_ITRl_IntrVBlank);
    OS_ResetRequestIrqMask(1);
    ime                   = *(u16 *) REG_IME_ADDR;
    *(u16 *) REG_IME_ADDR = 1;
    OS_EnableInterrupts(1, ime);
}
