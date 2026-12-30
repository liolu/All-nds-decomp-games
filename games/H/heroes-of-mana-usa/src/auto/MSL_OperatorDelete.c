#include "m2c.h"

M2C_UNK MSL_Free();

void MSL_OperatorDelete(s32 arg0) {
    if (arg0 == 0) {
        return;
    }
    MSL_Free();
}
