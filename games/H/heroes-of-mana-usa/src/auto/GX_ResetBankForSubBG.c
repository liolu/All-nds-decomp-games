#include "m2c.h"

M2C_UNK resetBankForX_(M2C_UNK *);
extern M2C_UNK data_02038592;

void GX_ResetBankForSubBG(void) {
    resetBankForX_(&data_02038592);
}
