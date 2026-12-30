#include "m2c.h"

M2C_UNK disableBankForX_(M2C_UNK *);
extern M2C_UNK gGXState;

void GX_DisableBankForLCDC(void) {
    disableBankForX_(&gGXState);
}
