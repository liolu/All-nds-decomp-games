/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff95a0();
extern M2C_UNK data_021726e0;
s32 func_0200d10c(u16 *arg0, s32 arg1, s32 *arg2) {
    s32 *sp0;
    u32 var_r4;
    s32 new_var;
    void *temp_r0;
    void *var_r5;
    new_var = func_01ff95a0((s32) (&data_021726e0), (s32) (*arg0));
    var_r4  = 0;
    temp_r0 = *((void **) (((s8 *) (*((void **) new_var))) + 0xC));
    var_r5  = (temp_r0 + 0x18) + (*((u16 *) (((s8 *) temp_r0) + 4)));
    new_var = 0U;
    if (new_var <
        ((u32) (*((u16 *) (((s8 *) (*((void **) (((s8 *) (*((void **) func_01ff95a0((s32) (&data_021726e0), (s32) (*arg0))))) +
                                                 0xC)))) +
                           0xA))))) {
        do {
            if (arg1 == (*((s8 *) (((s8 *) var_r5) + 0x13)))) {
                *arg2 = var_r4 + 1;
                return 1;
            }
            var_r5 += 0x20;
            var_r4 += 1;
        } while (!(var_r4 >= ((u32) (*((u16 *) (((s8 *) (*((void **) (0xC + ((s8 *) (*((void **) func_01ff95a0(
                                                                                (s32) (&data_021726e0), (s32) (*arg0))))))))) +
                                                0xA))))));
    }
    return 0;
}
