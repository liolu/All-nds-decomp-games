#include "m2c.h"

M2C_UNK disableBankForX_(M2C_UNK *);
extern M2C_UNK data_02038588;

void GX_DisableBankForTex(void) {
    disableBankForX_(&data_02038588);
}
