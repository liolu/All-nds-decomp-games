#include "hwregs.h"
#include "m2c.h"

s32 resetBankForX_(s32 *);
extern M2C_UNK data_02038598;

void GX_ResetBankForSubOBJExtPltt(void) {
    *(s32 *) REG_DB_DISPCNT_ADDR &= ~0x80000000;
    resetBankForX_(&data_02038598);
}
