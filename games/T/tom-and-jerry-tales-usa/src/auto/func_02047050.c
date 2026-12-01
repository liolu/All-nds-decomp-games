#include "engine.h"

#include "m2c.h"

extern M2C_UNK data_021ae9ac;

s32 func_020468d0(void *, s32);

extern M2C_UNK data_021ae538;

s32 func_02047050(s32 arg0) {
    s32 var_r1;
    s32 var_r5;

    var_r5 = 0;
    var_r1 = func_020468d0(&data_021ae538, 0);
    if (var_r1 != 0) {
        do {
            if ((M2C_FIELD(var_r1, u16 *, 0x34) == 1) && (M2C_FIELD(var_r1, u16 *, 0x38) == arg0)) {
                var_r5 += 1;
            }
            var_r1 = func_020468d0(&data_021ae538, var_r1);
        } while (var_r1 != 0);
    }
    return var_r5;
}
