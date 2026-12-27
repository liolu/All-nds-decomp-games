#include "m2c.h"

s32 func_ov004_02157c48();                          /* extern */
extern M2C_UNK data_ov004_0215bca0;

s32 func_ov004_02157b28(void) {
    return *((M2C_UNK *) ((s8 *) &data_ov004_0215bca0 + (func_ov004_02157c48() * 4)));
}
