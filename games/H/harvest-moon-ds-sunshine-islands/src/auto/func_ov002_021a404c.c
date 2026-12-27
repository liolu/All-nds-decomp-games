/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0202a144();           /* extern */
M2C_UNK func_02075124();                    /* extern */
M2C_UNK func_ov002_0219a948();              /* extern */
extern s32 data_020ec870;

void func_ov002_021a404c(void *arg0) {
    s32 temp_r0;
    s32 temp_r5;
    s32 var_r4;

    temp_r5 = data_020ec870;
    func_0202a144(temp_r5, arg0 + 4, 6);
    func_ov002_0219a948(M2C_FIELD(arg0, s32 *, 0xA8), temp_r5);
    var_r4 = 0;
    do {
        temp_r0 = M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 0x90);
        if (temp_r0 != 0) {
            func_02075124(temp_r0, temp_r5);
        }
        var_r4 += 1;
    } while (var_r4 < 5);
}
