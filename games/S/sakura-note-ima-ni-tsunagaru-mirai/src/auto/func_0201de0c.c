#include "m2c.h"

M2C_UNK func_0201ddc4(); /* extern */
M2C_UNK func_0201de94();                            /* extern */
extern M2C_UNK *data_02092e80;
extern M2C_UNK *data_02092e84;
extern s16 data_020ab0b8;
extern M2C_UNK func_0201df08;
extern M2C_UNK func_0201e078;

void func_0201de0c(u32 arg0, s32 arg1) {
    if (arg0 <= 2U) {
        func_0201ddc4(4, 3, 2, 0, 1);
    } else {
        func_0201ddc4(4, 3, 0, 2, 1);
    }
    data_020ab0b8 = (s16) arg0;
    func_0201de94();
    if (arg1 == 0) {
        return;
    }
    data_02092e80 = &func_0201df08;
    data_02092e84 = &func_0201e078;
}
