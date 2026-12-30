#include "m2c.h"

M2C_UNK resetBankForX_(M2C_UNK *);
extern M2C_UNK data_0203a39c;

void GX_ResetBankForSubOBJExtPltt(void) {
    *(s32 *) 0x04001000 &= ~0x80000000;
    resetBankForX_(&data_0203a39c);
}
