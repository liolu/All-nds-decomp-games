/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0203c600();                      /* extern */
void *func_0203c688();                     /* extern */
s32 func_0203c6a8();                       /* extern */
extern M2C_UNK data_0207c2a0;

void func_0203c708(void) {
    void *var_r5;

    var_r5 = func_0203c688(&data_0207c2a0);
    if (func_0203c6a8(&data_0207c2a0) == 0) {
        return;
    }
    do {
        func_0203c600(var_r5);
        M2C_FIELD(&data_0207c2a0, s32 *, 0x10) =
            (s32) (M2C_FIELD(&data_0207c2a0, s32 *, 0x10) - M2C_FIELD(var_r5, s32 *, 0xC));
        var_r5 = func_0203c688(&data_0207c2a0);
    } while (func_0203c6a8(&data_0207c2a0) != 0);
}
