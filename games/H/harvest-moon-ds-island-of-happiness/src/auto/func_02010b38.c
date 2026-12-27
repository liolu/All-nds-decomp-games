#include "m2c.h"

M2C_UNK func_0201d3a0();                /* extern */
extern M2C_UNK data_020e75c0;

void func_02010b38(s32 arg0) {
    if (arg0 == 0) {
        return;
    }
    func_0201d3a0(arg0, 0);
    M2C_FIELD(&data_020e75c0, s32 *, 8) = (s32) (M2C_FIELD(&data_020e75c0, s32 *, 8) & ~arg0);
}
