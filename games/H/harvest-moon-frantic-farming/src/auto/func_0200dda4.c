#include "m2c.h"

M2C_UNK func_0200d738();                   /* extern */
M2C_UNK func_02018564(); /* extern */
s32 func_02019e10();                                /* extern */
M2C_UNK func_0202ab44();       /* extern */
extern M2C_UNK data_020d8604;
extern M2C_UNK data_020e2464;
extern M2C_UNK func_0200dc58;

s32 func_0200dda4(void *arg0) {
    s32 var_r0;
    s32 var_r0_2;

    if (func_02019e10() == 0xA) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        return 0;
    }
    if (func_02019e10() == 3) {
        var_r0_2 = 1;
    } else {
        var_r0_2 = 0;
    }
    if (var_r0_2 != 0) {
        return 0;
    }
    func_0202ab44(arg0 + 0x40, 0, 0xE40);
    func_02018564(&func_0200dc58, &data_020d8604, 0);
    if (M2C_FIELD(arg0, s16 *, 0x18) != 6) {
        M2C_FIELD(arg0, s16 *, 0x18) = 6;
        func_0200d738(&data_020e2464);
    }
    return 1;
}
