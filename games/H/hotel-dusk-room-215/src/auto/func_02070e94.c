#include "m2c.h"

s32 func_020c334c();
extern M2C_UNK data_02100998;
void func_02070e94(void *arg0, s32 arg1) {
    M2C_UNK saved_reg_r6;
    u16 *var_r6;
    u16 temp_r0;
    u32 temp_r3;
    void *new_var;
    u32 var_r2;
    void *temp_r0_2;
    void *temp_r4;
    u16 *var_ip;
    var_r6  = saved_reg_r6;
    temp_r4 = *((void **) (((s8 *) (&data_02100998)) + 0x58C));
    var_r2  = 0;
    temp_r3 = *((u32 *) (((s8 *) temp_r4) + 4));
    if (var_r2 < temp_r3) {
        var_ip = temp_r4 + (*((s32 *) (((s8 *) temp_r4) + 0)));
    loop_2:
        var_r6 = var_ip;

        if ((*var_ip) != arg1) {
            var_r2 += 1;
            var_ip = (u16 *) (((s8 *) var_ip) + 0x10);
            if (var_r2 < temp_r3) {
                goto loop_2;
            }
        }
    }
    temp_r0 = *((u16 *) (((s8 *) var_r6) + 0));
    if (temp_r0 != arg1) {
        func_020c334c(temp_r0, arg1, var_r2);
    }
    temp_r0_2 = (temp_r4 + (*((s32 *) (((s8 *) temp_r4) + 8)))) + (*((s32 *) (((s8 *) var_r6) + 4)));
    temp_r3   = 0x18;
    new_var   = (temp_r4 + (*((s32 *) (((s8 *) temp_r4) + 0x10)))) + (*((s32 *) (((s8 *) temp_r0_2) + 4)));
    *((s32 *) (((s8 *) arg0) + 0x4CC))   = (s32) (*((s32 *) (((s8 *) temp_r0_2) + 8)));
    *((void **) (((s8 *) arg0) + 0x4C4)) = (void *) (temp_r4 + (*((s32 *) (((s8 *) temp_r4) + temp_r3))));
    *((void **) (((s8 *) arg0) + 0x4C8)) = (void *) new_var;
    *((s32 *) (((s8 *) arg0) + 0x4D0))   = (s32) (*((s32 *) (((s8 *) (&data_02100998)) + 0x5A0)));
}
