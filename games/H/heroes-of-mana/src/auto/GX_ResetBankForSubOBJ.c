#include "m2c.h"

s32 resetBankForX_(s32 *);
extern M2C_UNK data_02038594;

void GX_ResetBankForSubOBJ(void) {
    resetBankForX_(&data_02038594);
}
