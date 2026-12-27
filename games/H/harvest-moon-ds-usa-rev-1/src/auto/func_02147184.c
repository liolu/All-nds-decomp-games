#include "m2c.h"

M2C_UNK func_02147770();                            /* extern */
extern s32 data_022cbbf8;

void func_02147184(s32 arg0) {
    if (data_022cbbf8 != 0) {
        return;
    }
    data_022cbbf8 = 1;
    func_02147770(arg0);
}
