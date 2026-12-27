/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0202a014();                    /* extern */
M2C_UNK func_0202a144();           /* extern */
M2C_UNK func_02075124();                    /* extern */
s32 func_ov002_021a7aa0();                          /* extern */
extern s32 data_020ec870;

void func_ov002_021a8d18(void *arg0) {
    s32 temp_r0;
    s32 temp_r5;
    s32 var_r4;

    if (func_ov002_021a7aa0() == 0) {
        return;
    }
    temp_r5 = data_020ec870;
    func_0202a144(temp_r5, arg0 + 0x20, 3);
    if (M2C_FIELD(arg0, u8 *, 0x45) != 0) {
        func_0202a014(temp_r5, M2C_FIELD(arg0, s32 *, 0x2C));
    }
    var_r4 = 0;
    do {
        temp_r0 = M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 0x30);
        if (temp_r0 != 0) {
            func_02075124(temp_r0, temp_r5);
        }
        var_r4 += 1;
    } while (var_r4 < 5);
}
