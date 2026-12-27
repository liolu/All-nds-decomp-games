/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0202a144();        /* extern */
M2C_UNK func_02075124();                    /* extern */
M2C_UNK func_0207fa0c();                    /* extern */
M2C_UNK func_020805cc();                    /* extern */
M2C_UNK func_ov002_021aab9c();                   /* extern */
extern s32 data_020ec870;

void func_ov002_021a5144(void *arg0) {
    s32 temp_r5;
    s32 var_r4;

    temp_r5 = data_020ec870;
    func_020805cc(M2C_FIELD(arg0, s32 *, 0x50), temp_r5);
    func_0207fa0c(M2C_FIELD(arg0, s32 *, 0x5C), temp_r5);
    var_r4 = 0;
    do {
        func_02075124(M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 0x68), temp_r5);
        var_r4 += 1;
    } while (var_r4 < 4);
    func_0202a144(temp_r5, arg0 + 0x14, 0xB);
    func_ov002_021aab9c(M2C_FIELD(arg0, s32 *, 0x58));
}
