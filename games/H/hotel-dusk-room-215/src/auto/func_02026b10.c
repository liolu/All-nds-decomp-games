#include "m2c.h"

s32 func_020857c4();
extern M2C_UNK data_020fe578;
void func_02026b10(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u32 arg4) {
    u32 temp_ip;
    s8 *new_var;
    void *temp_r2;
    u32 var_r3;
    s32 temp_r1;
    u16 temp_r0;
    temp_r2 = *((void **) func_020857c4(&data_020fe578, arg1, arg2));
    var_r3  = 0;
    if ((arg4 >> 1) != 0) {
        do {
            temp_r1 = var_r3;
            temp_r1 = 2 * temp_r1;
            new_var = ((s8 *) (*((s32 *) (((s8 *) temp_r2) + 0x10)))) + temp_r1;
            temp_r0 = *((u16 *) new_var);
            var_r3 += 1;
            *((u16 *) (((s8 *) arg3) + temp_r1)) = temp_r0;
        } while (var_r3 < (arg4 >> 1));
    }
}
