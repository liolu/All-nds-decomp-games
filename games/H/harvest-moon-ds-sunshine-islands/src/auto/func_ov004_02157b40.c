#include "m2c.h"

s32 func_ov004_02157c48();                          /* extern */
extern M2C_UNK data_ov004_0215bcc8;

s32 func_ov004_02157b40(void) {
    return *((M2C_UNK *) ((s8 *) &data_ov004_0215bcc8 + (func_ov004_02157c48() * 4)));
}
