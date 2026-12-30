#include "hwregs.h"
#include "m2c.h"

s32 disableBankForX_(s32 *);
extern M2C_UNK data_0203a394;

void GX_DisableBankForOBJExtPltt(void) {
    *(s32 *) REG_DISPCNT_ADDR &= ~0x80000000;
    disableBankForX_(&data_0203a394);
}
