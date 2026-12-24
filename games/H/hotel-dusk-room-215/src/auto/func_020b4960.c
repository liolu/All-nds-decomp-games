#include "m2c.h"

extern M2C_UNK data_020fc6b0;
M2C_UNK *func_020b4960(void *arg0, s32 arg1) {
    s32 new_var3;
    u16 *new_var2;
    M2C_UNK *new_var;
    s8 *var_ip;
    s32 var_lr;
    u16 temp_r3;
    var_ip   = (s8 *) (*((u16 **) (((s8 *) arg0) + 0xC)));
    temp_r3  = *((u16 *) (((s8 *) (*((void **) (((s8 *) arg0) + 4)))) + 2));
    new_var3 = (s32) temp_r3;
    new_var  = &data_020fc6b0;
    var_lr   = 0;
    if (new_var3 <= 0) {
        return new_var;
    }
loop_2:
    if ((*((u16 *) var_ip)) == arg1) {
        return var_ip + 8;
    }

    var_lr += 1;
    var_ip += 0x18;
    if (var_lr >= new_var3) {
        return new_var;
    }
    goto loop_2;
}
