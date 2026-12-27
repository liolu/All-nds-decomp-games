/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0202b120();                    /* extern */
M2C_UNK func_0202b144();                    /* extern */
M2C_UNK func_0202bc20();                    /* extern */
M2C_UNK func_02059630();                 /* extern */
M2C_UNK func_02080b2c();                    /* extern */
s32 func_ov002_021a7aa0();                          /* extern */
s32 func_ov002_021a7ab8();                    /* extern */
M2C_UNK func_ov002_021a7ac8();           /* extern */
extern s32 data_020ec87c;

s32 func_ov002_021c6b74(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r4;

    if (func_ov002_021a7aa0() != 0) {
        func_0202bc20(data_020ec87c, M2C_FIELD(arg0, s32 *, 0x18));
    }
    if (arg1 == 0) {
        return 1;
    }
    func_ov002_021a7ac8(arg0, arg1);
    func_0202b144(M2C_FIELD(arg0, s32 *, 0x18), arg1);
    var_r4 = 0;
    do {
        func_02080b2c(M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 0x1C), arg1);
        var_r4 += 1;
    } while (var_r4 < 3);
    temp_r4 = func_ov002_021a7ab8(arg0);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_r0 != 0) {
        func_0202b120(temp_r0, temp_r4);
    }
    func_02059630(arg0, temp_r4 - 0xB);
    return 1;
}
