/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020311f4();                 /* extern */
s32 func_0207ae28();         /* extern */
s32 func_0207af20();         /* extern */
M2C_UNK func_0207bd2c();               /* extern */
s32 *func_0207c4c8();                     /* extern */
M2C_UNK func_0207c670();                       /* extern */
M2C_UNK func_0207c684();        /* extern */
s32 func_0207cb78();                        /* extern */
s32 *func_02083010();                       /* extern */
M2C_UNK func_02083040();                       /* extern */

void func_02031164(void *arg0) {
    s16 temp_r0;
    s32 *var_r4;
    s32 temp_r0_2;
    s32 var_r1;

    temp_r0 = M2C_FIELD(arg0, s16 *, 0x66);
    if (temp_r0 != 0) {
        M2C_FIELD(arg0, s32 *, 0x54) =
            func_0207ae28(temp_r0, 0, M2C_FIELD(arg0, s32 *, 0x68), 0x60, M2C_FIELD(arg0, s32 *, 0x6C));
    }
    var_r4 = func_02083010(4, 0x35);
    if (var_r4 != NULL) {
        var_r4 = func_0207c4c8(var_r4, func_0207cb78(M2C_FIELD(arg0, u16 *, 0x62), 0));
    }
    func_0207c684(var_r4, 0x78, 2, 0);
    temp_r0_2 = func_0207af20(*var_r4, 0x202, M2C_FIELD(arg0, s32 *, 0x68), 0x60, M2C_FIELD(arg0, s32 *, 0x6C));
    M2C_FIELD(arg0, s32 *, 0x58) = temp_r0_2;
    func_0207bd2c(temp_r0_2, M2C_FIELD(arg0, s32 *, 0x68), 0x60);
    if (var_r4 != NULL) {
        func_0207c670(var_r4);
        func_02083040(var_r4);
    }
    if (M2C_FIELD(arg0, u8 *, 0x60) == 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_020311f4(arg0, var_r1);
}
