#include "m2c.h"

M2C_UNK resetBankForX_(M2C_UNK *);
extern u8 data_021b038c[];

void GX_ResetBankForBGExtPltt(void) {
    *(s32 *) 0x04000000 &= ~0x40000000;
    resetBankForX_((M2C_UNK *) &data_021b038c[6]);
}
