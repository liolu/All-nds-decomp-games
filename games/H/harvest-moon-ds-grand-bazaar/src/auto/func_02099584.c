#include "m2c.h"

M2C_UNK func_0205a524();                            /* extern */
M2C_UNK func_02098c8c();                            /* extern */
M2C_UNK func_020c4434();            /* extern */
extern void *data_022721bc;

void func_02099584(s32 arg0, s32 arg1) {
    s32 var_ip;
    s32 var_lr;
    s32 var_r4;
    s32 var_r8;

    var_ip                             = 0;
    M2C_FIELD(data_022721bc, s32 *, 0) = arg0;
    M2C_FIELD(data_022721bc, s32 *, 4) = arg1;
    if (arg1 > 0) {
        var_lr = 0;
        var_r4 = 0;
        do {
            M2C_FIELD((data_022721bc + var_lr), s32 *, 0x3C) = var_ip;
            M2C_FIELD((data_022721bc + var_lr), s32 *, 0x40) = 1;
            if (arg0 >= 3) {
                var_r8 = 1;
            } else {
                var_r8 = 0;
            }
            M2C_FIELD((data_022721bc + var_lr), s32 *, 0x44) = var_r8;
            var_ip += 1;
            M2C_FIELD((data_022721bc + var_lr), s32 *, 0x48) = 0;
            M2C_FIELD((data_022721bc + var_lr), s32 *, 0x4C) = var_r4;
            var_lr += 0x14;
            var_r4 += 0x30;
        } while (var_ip < arg1);
    }
    func_020c4434(1, 1);
    func_02098c8c();
    func_020c4434(1, 1);
    func_0205a524();
}
