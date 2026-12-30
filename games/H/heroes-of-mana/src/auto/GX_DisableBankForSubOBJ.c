#include "m2c.h"

s32 disableBankForX_(s32 *);
extern M2C_UNK data_02038594;

void GX_DisableBankForSubOBJ(void) {
    disableBankForX_(&data_02038594);
}
