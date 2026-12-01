#include "m2c.h"

M2C_UNK func_020552ac();
extern s32 data_021b23b8;

void func_02054c0c(s32 arg0) {
    if (data_021b23b8 != 0) {
        return;
    }
    data_021b23b8 = 1;
    func_020552ac(arg0);
}
