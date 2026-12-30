#include "hwregs.h"
#include "m2c.h"

s32 resetBankForX_(s32 *);

extern M2C_UNK data_02038590;

extern M2C_UNK data_02038588;

extern M2C_UNK data_0203858a;

void GX_ResetBankForOBJExtPltt(void) {
    *(s32 *) REG_DISPCNT_ADDR &= ~0x80000000;
    resetBankForX_(&data_02038590);
}

void GX_ResetBankForTex(void) {
    resetBankForX_(&data_02038588);
}

void GX_ResetBankForTexPltt(void) {
    resetBankForX_(&data_0203858a);
}
