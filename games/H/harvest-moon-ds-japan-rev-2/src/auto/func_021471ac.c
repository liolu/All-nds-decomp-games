#include "m2c.h"

M2C_UNK func_0214727c();                            /* extern */
extern s32 data_022c2438;

void func_021471ac(s32 arg0) {
    if (data_022c2438 != 0) {
        return;
    }
    data_022c2438 = 1;
    func_0214727c(arg0);
}
