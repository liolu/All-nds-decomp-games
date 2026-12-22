#include "m2c.h"

extern void **data_020ec368;

s32 func_02089320(s32 arg0) {
    if (arg0 != 0) {
        M2C_FIELD(*data_020ec368, M2C_UNK(**)(void **, s32), 0xC)(data_020ec368, arg0);
    }
    return arg0;
}
