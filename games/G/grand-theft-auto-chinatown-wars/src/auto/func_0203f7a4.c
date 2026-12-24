/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_01ff8000();
void func_0203fcf8();
void func_0203f7a4(void *arg0, s32 arg1) {
    M2C_UNK sp0;
    M2C_UNK sp4;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r5_2;
    u16 temp_r7;
    int new_var;
    u16 temp_r7_2;
    void *var_r5;
    temp_r7 = *((u16 *) (((s8 *) arg0) + 0x10));
    sp0     = arg0;
    var_r5  = arg0 + 0x14;
    var_r4  = 0;
    if (temp_r7 != 0) {
        do {
            func_01ff8000((s32) var_r5, (s32) var_r5, 1, arg1);
            var_r4 += 1;
            var_r5 += 0xC;
        } while (var_r4 != temp_r7);
    }
    var_r5_2  = 0;
    temp_r7_2 = *((u16 *) (((s8 *) sp0) + 0x12));
    if (temp_r7_2 != 0) {
        sp4      = sp0;
        var_r4_2 = 0;
        sp4      = sp0 + 0x14;
        do {
            new_var = sp4 + ((*((u16 *) (((s8 *) sp0) + 0x10))) * 0xC);
            func_0203fcf8((s32) (new_var + var_r4_2), arg1);
            var_r5_2 += 1;
            var_r4_2 += 0x28;
        } while (var_r5_2 != temp_r7_2);
    }
}
