/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02096f0c();
void func_02008370();
void func_0209f174();
extern M2C_UNK data_021e4bd8;
extern s32 data_027e06f8;
void func_ov007_022216ac(void *arg0) {
    M2C_UNK sp0;
    u32 var_r6;
    s32 temp_r4;
    s32 *var_r5;
    *((s8 *) (((s8 *) arg0) + 0x4C)) = 1;
    func_02096f0c((s32) (&data_021e4bd8));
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
    } while (2U > var_r6);
    func_0209f174((s32) arg0, 0x192);
    *((s32 *) (0x6C + ((s8 *) arg0))) = 2;
}
