#include "m2c.h"

s32 func_01ffa3dc();              /* extern */
M2C_UNK func_02089340();                            /* extern */
extern M2C_UNK data_02102678;

void func_020896f0(M2C_UNK arg0) {
    if (func_01ffa3dc(&data_02102678, arg0) == 0) {
        return;
    }
    func_02089340();
}
