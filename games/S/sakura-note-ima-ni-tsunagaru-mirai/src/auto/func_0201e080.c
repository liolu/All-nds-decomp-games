#include "m2c.h"

M2C_UNK func_0201e210();                            /* extern */
extern M2C_UNK *data_02092e88;
extern M2C_UNK *data_02092e8c;
extern M2C_UNK data_020ab0bc;
extern M2C_UNK func_0201e0cc;
extern M2C_UNK func_0201e208;

void func_0201e080(s32 arg0, s32 arg1) {
    M2C_FIELD(&data_020ab0bc, s32 *, 8) = arg0;
    func_0201e210();
    if (arg1 == 0) {
        return;
    }
    data_02092e88 = &func_0201e0cc;
    data_02092e8c = &func_0201e208;
}
