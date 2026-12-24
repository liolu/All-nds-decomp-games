/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02143468();
void func_02110d2c();
extern M2C_UNK data_0216d3f4;
extern M2C_UNK data_0216d41c;
extern M2C_UNK data_0216d460;
void func_021110e0(void *arg0, s32 arg1, s32 arg2) {
    s32 sp0;
    int new_var;
    s32 var_r4;
    s32 var_r6;
    new_var = arg1 == 0;
    if (new_var) {
        func_02143468((s32) (&data_0216d460), (s32) (&data_0216d41c), (s32) (&data_0216d3f4), 0xB6);
    }
    var_r6 = 0;
    if (((s32) (*((s32 *) (((s8 *) arg0) + 4)))) > 0) {
        var_r4 = 0;
        do {
            func_02110d2c(*((s32 *) (((s8 *) (*((s32 *) (((s8 *) arg0) + 0)))) + var_r4)), arg1, arg2);
            var_r4 += 4;
            var_r6 += 1;
        } while (var_r6 < ((s32) (*((s32 *) (((s8 *) arg0) + 4)))));
    }
}
