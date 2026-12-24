/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0200ecdc();
void func_020fe144();
extern M2C_UNK data_021f1fa8;
extern M2C_UNK data_027e019c;

void func_020046dc(void *arg0) {
    void **temp_r0;
    u32 var_r4;
    s32 var_r5;

    var_r4 = 0;
    var_r5 = 0;
    do {
        temp_r0 = *(s32 *) ((s8 *) M2C_FIELD(arg0, s32 *, 0xEC) + var_r5);
        if (temp_r0 != 0) {
            M2C_FIELD(*temp_r0, M2C_UNK (**)(), 0xC)(temp_r0);
        }
        var_r4 += 1;
        var_r5 += 8;
    } while (var_r4 < 0x400U);
    func_0200ecdc((s32) &data_027e019c);
    func_020fe144((s32) &data_021f1fa8);
}
