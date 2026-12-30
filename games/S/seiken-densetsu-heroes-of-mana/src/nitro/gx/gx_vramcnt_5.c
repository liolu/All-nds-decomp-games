#include "m2c.h"

s32 GX_VRAMCNT_SetLCDC_(u16);

extern u16 gGXState;

u16 resetBankForX_(u16 *bankReg) {
    u16 bank;

    bank     = *bankReg;
    *bankReg = 0;
    gGXState |= bank;
    GX_VRAMCNT_SetLCDC_(bank);
    return bank;
}
