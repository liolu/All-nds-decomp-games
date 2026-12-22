#include "m2c.h"

M2C_UNK func_020067c4();              /* extern */
M2C_UNK func_02007e20();         /* extern */
M2C_UNK func_020112b4();            /* extern */
s32 func_02011324(); /* extern */
s32 func_020114b4();       /* extern */
extern M2C_UNK data_02131100;

s32 func_02013c44(M2C_UNK arg0, s32 arg1, u32 arg2, s32 arg3, u16 arg4, u8 arg5) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_020114b4(2, 7, 9);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    if (arg1 == 0) {
        return 6;
    }
    if (arg2 > 0x70U) {
        return 6;
    }
    func_02007e20(arg1, &data_02131100, arg2);
    func_020067c4(&data_02131100, arg2);
    func_020112b4(0x18, arg0);
    var_r0 = func_02011324(0x18, 5, &data_02131100, arg2, arg3, (s32) arg4, (s32) arg5);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
