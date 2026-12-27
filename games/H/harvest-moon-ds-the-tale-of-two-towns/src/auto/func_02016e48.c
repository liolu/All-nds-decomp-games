/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02014478();            /* extern */
s32 func_020144f0(); /* extern */
s32 func_0201467c();       /* extern */
M2C_UNK func_02025cdc();         /* extern */
M2C_UNK func_020281c4();              /* extern */
extern M2C_UNK data_0205eac0;

s32 func_02016e48(M2C_UNK arg0, s32 arg1, u32 arg2, s32 arg3, u16 arg4, u8 arg5) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_0201467c(2, 7, 9);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    if (arg1 == 0) {
        return 6;
    }
    if (arg2 > 0x70U) {
        return 6;
    }
    func_02025cdc(arg1, &data_0205eac0, arg2);
    func_020281c4(&data_0205eac0, arg2);
    func_02014478(0x18, arg0);
    var_r0 = func_020144f0(0x18, 5, &data_0205eac0, arg2, arg3, (s32) arg4, (s32) arg5);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
