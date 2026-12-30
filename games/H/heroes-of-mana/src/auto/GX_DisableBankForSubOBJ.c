#include "m2c.h"

M2C_UNK disableBankForX_(M2C_UNK *);
extern M2C_UNK data_02038594;

void GX_DisableBankForSubOBJ(void) {
    disableBankForX_(&data_02038594);
}
