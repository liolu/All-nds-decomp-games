/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0203bfc8();                /* extern */
extern s32 data_02060ec4;

void func_0202ec10(s32 arg0) {
    if (arg0 == 0) {
        return;
    }
    func_0203bfc8(arg0, 0);
    data_02060ec4 &= ~arg0;
}
