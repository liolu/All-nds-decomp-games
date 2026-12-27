/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0202a144();                /* extern */
M2C_UNK func_02075124();                    /* extern */
M2C_UNK func_ov002_021a0b58();              /* extern */
extern s32 data_020ec870;

void func_ov002_021a122c(void *arg0) {
    s32 temp_r5;
    s32 var_r4;

    temp_r5 = data_020ec870;
    func_0202a144(temp_r5, arg0 + 8, 4U);
    func_0202a144(temp_r5, M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(arg0, u8 *, 0x76));
    func_ov002_021a0b58(M2C_FIELD(arg0, s32 *, 0x6C), temp_r5);
    var_r4 = 0;
    do {
        func_02075124(M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 0x5C), temp_r5);
        var_r4 += 1;
    } while (var_r4 < 3);
    if (M2C_FIELD(arg0, u8 *, 0x75) != 1) {
        return;
    }
    func_02075124(M2C_FIELD(arg0, s32 *, 0x68), temp_r5);
}
