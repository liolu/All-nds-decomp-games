#include "m2c.h"

M2C_UNK func_020c9174();                            /* extern */
extern M2C_UNK data_021fc0ac;

void func_020c915c(s32 arg0) {
    M2C_FIELD(&data_021fc0ac, s32 *, 0x14) = arg0;
    func_020c9174();
}
