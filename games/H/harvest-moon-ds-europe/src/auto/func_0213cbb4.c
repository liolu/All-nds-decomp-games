#include "m2c.h"

M2C_UNK func_0213d1a0();                            /* extern */
extern s32 data_022c0ff8;

void func_0213cbb4(s32 arg0) {
    if (data_022c0ff8 != 0) {
        return;
    }
    data_022c0ff8 = 1;
    func_0213d1a0(arg0);
}
