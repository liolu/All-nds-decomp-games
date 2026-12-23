#include "m2c.h"

M2C_UNK func_0200a4c4();                            /* extern */
extern s32 data_020abd18;

void func_02009eb4(s32 arg0) {
    if (data_020abd18 != 0) {
        return;
    }
    data_020abd18 = 1;
    func_0200a4c4(arg0);
}
