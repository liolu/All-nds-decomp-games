#include "m2c.h"

s32 func_02099914();              /* extern */
extern M2C_UNK data_021105f8;

s32 func_ov034_02201824(void) {
    if (func_02099914(&data_021105f8, 0x26) == 0) {
        return 0;
    }
    if (func_02099914(&data_021105f8, 0x22) == 0) {
        return 0;
    }
    if (func_02099914(&data_021105f8, 0x23) == 0) {
        return 0;
    }
    if (func_02099914(&data_021105f8, 0x24) != 0) {
        return 1;
    }
    return 0;
}
