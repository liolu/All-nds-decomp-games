/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200ea70();                   /* extern */
extern M2C_UNK data_027e019c;

void func_0200ed24(void) {
    s32 var_r0;

    if (M2C_FIELD(&data_027e019c, s32 *, 8) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        func_0200ea70(&data_027e019c);
    }
}
