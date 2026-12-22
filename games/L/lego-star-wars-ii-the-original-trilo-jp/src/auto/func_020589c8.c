/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_0205f39c(); /* extern */
extern void *data_02102db8;

void func_020589c8(s32 arg0, u8 *arg1) {
    s32 var_r0;

    if (data_02102db8 != NULL) {
        var_r0 = M2C_FIELD(data_02102db8, s32 *, 4);
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 4) {
        return;
    }
    func_0205f39c(&data_02102db8, 0, 0x1A, 1, *arg1 + 0x2B4);
}
