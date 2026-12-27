#include "m2c.h"

M2C_UNK func_020d46d8();                     /* extern */
M2C_UNK func_020e6010();                     /* extern */
extern void *data_0227e23c;

void func_020d3fa4(void) {
    M2C_UNK var_r0;

    if (M2C_FIELD(data_0227e23c, u8 *, 0x11D) != 1) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    func_020d46d8(var_r0);
    func_020e6010(1);
}
