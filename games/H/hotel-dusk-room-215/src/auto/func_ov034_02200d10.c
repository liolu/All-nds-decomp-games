#include "m2c.h"

s32 func_02097eb0();              /* extern */
extern M2C_UNK data_0211018c;

s32 func_ov034_02200d10(void) {
    if (func_02097eb0(&data_0211018c, 0x26) == 0) {
        return 0;
    }
    if (func_02097eb0(&data_0211018c, 0x22) == 0) {
        return 0;
    }
    if (func_02097eb0(&data_0211018c, 0x23) == 0) {
        return 0;
    }
    if (func_02097eb0(&data_0211018c, 0x24) != 0) {
        return 1;
    }
    return 0;
}
