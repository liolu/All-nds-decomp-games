#include "m2c.h"

M2C_UNK disableBankForX_(M2C_UNK *);
extern M2C_UNK data_0203a390;

void GX_DisableBankForClearImage(void) {
    disableBankForX_(&data_0203a390);
}
