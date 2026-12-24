/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008370();
M2C_UNK func_02096f0c();
M2C_UNK func_0209f174();
s32 func_020bf138();
M2C_UNK func_ov004_02221840();
M2C_UNK func_ov004_02221bf8();
extern M2C_UNK data_021e4bd8;
extern M2C_UNK data_021ebfe9;
extern s32 data_027e06f8;
void func_ov004_022211a4(void *arg0) {
    s32 *temp_r0;
    s32 *var_r5;
    s32 temp_r4;
    unsigned int new_var2;
    s8 *new_var3;
    int new_var;
    u32 var_r6;
    u32 var_r2;
    void *var_r3;
    if (func_020bf138(&data_021ebfe9)) {
        func_ov004_02221bf8(arg0, 1);
        var_r2   = 0;
        var_r3   = arg0;
        new_var3 = (s8 *) arg0;
        do {
            temp_r0  = var_r3 + 0xCC;
            *temp_r0 = 0;
            var_r2 += 1;
            var_r3 += 4;
        } while (var_r2 < 2U);
        func_ov004_02221840(arg0);
        *((s8 *) (new_var3 + 0x4C)) = 1;
        func_02096f0c(&data_021e4bd8);
        var_r5   = &data_027e06f8;
        var_r6   = 0;
        new_var2 = 2U;
        do {
            temp_r4 = *var_r5;
            new_var = temp_r4 + 0xEAC;
            if (temp_r4 != 0) {
                func_02008370(temp_r4 + 0xE94, 0xF);
                func_02008370(new_var, 0xF);
            }
            var_r5 = (s32 *) (((s8 *) var_r5) + 4);
            var_r6 += 1;
        } while (var_r6 < new_var2);
        func_0209f174(arg0, 0x188);
        *((s32 *) (new_var3 + 0x6C)) = 1;
    }
}
