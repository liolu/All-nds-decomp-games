/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_01ffd750();                /* extern */
M2C_UNK func_01ffd8c0();       /* extern */
void *func_0201e334();                            /* extern */
M2C_UNK func_02083f04();                     /* extern */
void *func_0208c3c0();                              /* extern */
M2C_UNK func_0208c4a4();                    /* extern */
s32 func_0208cf34();                             /* extern */
M2C_UNK func_020aa5a0();                    /* extern */
extern u8 data_02165068;
extern M2C_UNK data_0226e5a4;

void func_02083e0c(s32 arg0) {
    s32 temp_r4;
    s32 var_r1;
    s32 var_r2;

    temp_r4 = (arg0 * 0x34) + (s32) &data_0226e5a4;
    if (M2C_FIELD(func_0201e334(data_02165068), u16 *, 0x58) == 0x61) {
        return;
    }
    if (M2C_FIELD(temp_r4, s32 *, 4) != M2C_FIELD(func_0208c3c0(), s32 *, 0xF8)) {
        var_r2 = 0;
    loop_4:
        if (M2C_FIELD((temp_r4 + (var_r2 * 2)), u16 *, 8) == 0x270E) {
            func_01ffd8c0(0xF, 0xA, (u16) (func_0208cf34(arg0) + 0x23));
            func_01ffd750(0xE, temp_r4 + 8);
            func_0208c4a4(temp_r4 + 8, arg0);
            func_020aa5a0(temp_r4 + 8, arg0);
            func_02083f04(arg0, M2C_FIELD((temp_r4 + arg0), u8 *, 0x28));
            M2C_FIELD(func_0208c3c0(), s32 *, 0xF8) = (s32) M2C_FIELD(temp_r4, s32 *, 4);
            return;
        }
        var_r2 += 1;
        if (var_r2 >= 0x10) {
            goto block_7;
        }
        goto loop_4;
    }
block_7:
    var_r1 = 0;
loop_8:
    if (M2C_FIELD((temp_r4 + (var_r1 * 2)), u16 *, 8) != 0) {
        return;
    }
    var_r1 += 1;
    if (var_r1 >= 0x10) {
        return;
    }
    goto loop_8;
}
