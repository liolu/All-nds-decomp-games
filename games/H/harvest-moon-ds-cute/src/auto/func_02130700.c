#include "m2c.h"

M2C_UNK func_02130d00();                            /* extern */
extern s32 data_022d2778;

void func_02130700(s32 arg0) {
    if (data_022d2778 != 0) {
        return;
    }
    data_022d2778 = 1;
    func_02130d00(arg0);
}
