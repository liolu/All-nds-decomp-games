#include "m2c.h"

s32 func_ov008_021d2c14(); /* extern */
extern M2C_UNK data_ov008_021f767c;
extern M2C_UNK data_ov008_021f7680;

s32 func_ov008_021d2f60(M2C_UNK arg0, M2C_UNK *arg1, M2C_UNK *arg2) {
    if (func_ov008_021d2c14(arg0, arg1, 0) == 0) {
        return 0;
    }
    if (func_ov008_021d2c14(arg0, &data_ov008_021f767c, 2) == 0) {
        return 0;
    }
    if (func_ov008_021d2c14(arg0, arg2, 0) == 0) {
        return 0;
    }
    if (func_ov008_021d2c14(arg0, &data_ov008_021f7680, 2) != 0) {
        return 1;
    }
    return 0;
}
