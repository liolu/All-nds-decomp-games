#include "hwregs.h"
#include "m2c.h"

s32 disableBankForX_(s32 *);
extern M2C_UNK data_02038596;

void GX_DisableBankForSubBGExtPltt(void) {
    *(s32 *) REG_DB_DISPCNT_ADDR &= ~0x40000000;
    disableBankForX_(&data_02038596);
}
