#include "m2c.h"

s32 func_020992cc();
s32 func_02009954();
extern M2C_UNK data_02100d3a;
extern M2C_UNK data_02113694;

s16 func_020b5b3c(void *arg0) {
    s32 sp0[4];
    s32 temp_ip;
    s32 temp_lr;
    s32 var_r6;
    void *var_r7;

    var_r6 = 0;
    var_r7 = arg0;
loop_1:
    if ((M2C_FIELD(var_r7, s16 *, 8) != 0) && (M2C_FIELD(var_r7, s16 *, 4) != -1)) {
        if ((M2C_FIELD(var_r7, s8 *, 0xD) == 0) || (func_020992cc(&data_02113694, 0) != 0)) {
            temp_lr                   = M2C_FIELD(var_r7, s16 *, 4);
            temp_ip                   = M2C_FIELD(var_r7, s16 *, 6);
            (*(s32 *) sp0)            = (s32) temp_ip;
            M2C_FIELD(sp0, s32 *, 4)  = (s32) temp_lr;
            M2C_FIELD(sp0, s32 *, 12) = temp_lr + 0x20;
            M2C_FIELD(sp0, s32 *, 8)  = temp_ip + 0x20;
            if (func_02009954(&data_02100d3a, sp0) != 0) {
                return var_r6;
            }
        }
        goto block_9;
    }
block_9:
    var_r6 += 1;
    var_r7 += 0x2E;
    if ((s32) var_r6 >= 0xA) {
        return -1;
    }
    goto loop_1;
}
