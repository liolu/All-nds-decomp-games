#include "m2c.h"

M2C_UNK disableBankForX_(M2C_UNK *);
extern M2C_UNK data_0203a38a;

void GX_DisableBankForARM7(void) {
    disableBankForX_(&data_0203a38a);
}
