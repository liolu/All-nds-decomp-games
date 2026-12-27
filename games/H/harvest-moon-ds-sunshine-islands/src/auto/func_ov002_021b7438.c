/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020293a8();                    /* extern */
M2C_UNK func_0202b144();                    /* extern */
M2C_UNK func_0202bc20();                    /* extern */
M2C_UNK func_0202bd2c();           /* extern */
M2C_UNK func_02080b2c();                    /* extern */
s32 func_ov002_021a7aa0();                          /* extern */
M2C_UNK func_ov002_021a7ac8();           /* extern */
extern s32 data_020ec87c;

s32 func_ov002_021b7438(void *arg0, s32 arg1) {
    s32 temp_r4;
    s32 var_r4;

    if (func_ov002_021a7aa0() != 0) {
        temp_r4 = data_020ec87c;
        func_0202bd2c(temp_r4, arg0 + 0x14, 3);
        if ((u32) M2C_FIELD(arg0, u8 *, 0x30) >= 9U) {
            func_0202bc20(temp_r4, M2C_FIELD(arg0, s32 *, 0x20));
        }
    }
    if (arg1 == 0) {
        return 1;
    }
    func_ov002_021a7ac8(arg0, arg1);
    func_020293a8(M2C_FIELD(arg0, s32 *, 0x2C), arg1);
    var_r4 = 0;
    do {
        func_0202b144(M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 0x14), arg1);
        var_r4 += 1;
    } while (var_r4 < 4);
    func_02080b2c(M2C_FIELD(arg0, s32 *, 0x24), arg1);
    func_02080b2c(M2C_FIELD(arg0, s32 *, 0x28), arg1);
    return 1;
}
