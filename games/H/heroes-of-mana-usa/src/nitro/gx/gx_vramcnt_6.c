#include "hwregs.h"
#include "m2c.h"

s32 resetBankForX_(s32 *);

extern M2C_UNK data_0203858e;

void GX_ResetBankForBGExtPltt(void) {
    *(s32 *) REG_DISPCNT_ADDR &= ~0x40000000;
    resetBankForX_(&data_0203858e);
}
