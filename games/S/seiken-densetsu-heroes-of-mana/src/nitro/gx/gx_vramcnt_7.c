#include "hwregs.h"
#include "m2c.h"

s32 resetBankForX_(s32 *);

extern M2C_UNK data_0203a394;

extern M2C_UNK data_0203a38c;

extern M2C_UNK data_0203a38e;

void GX_ResetBankForTexPltt(void) {
    resetBankForX_(&data_0203a38e);
}

void GX_ResetBankForTex(void) {
    resetBankForX_(&data_0203a38c);
}

void GX_ResetBankForOBJExtPltt(void) {
    *(s32 *) 0x04000000 &= ~0x80000000;
    resetBankForX_(&data_0203a394);
}