#include "hwregs.h"
#include "m2c.h"

s32 disableBankForX_(s32 *);
extern M2C_UNK data_0203a392;

void GX_DisableBankForBGExtPltt(void) {
    *(s32 *) REG_DISPCNT_ADDR &= ~0x40000000;
    disableBankForX_(&data_0203a392);
}
