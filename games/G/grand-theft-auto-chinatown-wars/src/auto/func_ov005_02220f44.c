/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008370();
M2C_UNK func_02096f0c();
M2C_UNK func_0209f174();
s32 func_020bf138();
extern M2C_UNK data_021e4bd8;
extern M2C_UNK data_021ebfe9;
extern s32 data_027e06f8;
void func_ov005_02220f44(void *arg0) {
    u32 var_r6;
    s32 temp_r4;
    s32 *var_r5;
    M2C_UNK sp0;
    sp0 = arg0;
    if (func_020bf138(&data_021ebfe9) != 0) {
        *((s8 *) (((s8 *) sp0) + 0x4C)) = 1;
        func_02096f0c(&data_021e4bd8);
        var_r5 = &data_027e06f8;
        var_r6 = 0;
        do {
            temp_r4 = *var_r5;
            if (temp_r4 != 0) {
                func_02008370(temp_r4 + 0xE94, 0xF);
                func_02008370(temp_r4 + 0xEAC, 0xF);
            }
            var_r5 = (s32 *) (((s8 *) var_r5) + 4);
            var_r6 += 1;
        } while (var_r6 < 2U);
        func_0209f174(sp0, 0x192);
        *((s32 *) (((s8 *) sp0) + 0x6C)) = 1;
    }
}
