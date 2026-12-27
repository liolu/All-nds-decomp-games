/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0214db4c();                /* extern */
extern s32 data_022ebaf4;

void func_02144fd4(s32 arg0) {
    if (arg0 == 0) {
        return;
    }
    func_0214db4c(arg0, 0);
    data_022ebaf4 &= ~arg0;
}
