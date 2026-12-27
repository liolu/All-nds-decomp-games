#include "m2c.h"

extern M2C_UNK data_ov008_021f73dc;

void func_ov008_021cf164(s32 arg0) {
    s32 var_r1;

    if (arg0 != 0) {
        var_r1 = arg0 & ~0x80000000;
    } else {
        var_r1 = 1;
    }
    M2C_FIELD(&data_ov008_021f73dc, s32 *, 4) = var_r1;
}
