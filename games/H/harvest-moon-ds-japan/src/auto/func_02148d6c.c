#include "m2c.h"

M2C_UNK func_02148e3c();                            /* extern */
extern s32 data_022c3f58;

void func_02148d6c(s32 arg0) {
    if (data_022c3f58 != 0) {
        return;
    }
    data_022c3f58 = 1;
    func_02148e3c(arg0);
}
