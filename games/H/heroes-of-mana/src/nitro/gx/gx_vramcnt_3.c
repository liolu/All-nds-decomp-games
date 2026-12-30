#include "m2c.h"

s32 GX_VRAMCNT_SetLCDC_();

extern u16 gGXState;

void GX_SetBankForLCDC(s32 banks) {
    gGXState |= banks;
    GX_VRAMCNT_SetLCDC_(banks);
}
