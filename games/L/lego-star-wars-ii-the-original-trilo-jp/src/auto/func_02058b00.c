/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_0205f39c(); /* extern */
s32 func_0206658c();                 /* extern */
extern void *data_02102db8;

void func_02058b00(M2C_UNK arg0, void *arg1) {
    s32 temp_r0;
    s32 var_r1;

    temp_r0 = func_0206658c(arg0, M2C_FIELD(arg1, u8 *, 0), M2C_FIELD(arg1, u8 *, 1));
    if (temp_r0 == 0) {
        return;
    }
    if (data_02102db8 != NULL) {
        var_r1 = M2C_FIELD(data_02102db8, s32 *, 4);
    } else {
        var_r1 = 0;
    }
    if (var_r1 != 4) {
        return;
    }
    func_0205f39c(&data_02102db8, 0, 0x14, 1, temp_r0);
}
