#include "m2c.h"

s32 func_020999b0();              /* extern */
extern M2C_UNK data_02113694;

s32 func_ov034_0220439c(void) {
    if (func_020999b0(&data_02113694, 0x26) == 0) {
        return 0;
    }
    if (func_020999b0(&data_02113694, 0x22) == 0) {
        return 0;
    }
    if (func_020999b0(&data_02113694, 0x23) == 0) {
        return 0;
    }
    if (func_020999b0(&data_02113694, 0x24) != 0) {
        return 1;
    }
    return 0;
}
