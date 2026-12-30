#include "m2c.h"

s32 func_02005190(); /* extern */
M2C_UNK func_0209a0d8();     /* extern */
M2C_UNK func_020c2944();                    /* extern */
s32 func_020c7058();             /* extern */
s32 func_020c7194();                       /* extern */
s32 func_020c71dc();              /* extern */
M2C_UNK func_020c752c();                   /* extern */
extern M2C_UNK data_020e78ac;
extern M2C_UNK data_020e78d0;
extern M2C_UNK data_020e78fc;
extern M2C_UNK data_020e7924;
extern M2C_UNK data_020fdd78;

s32 func_02008524(s32 arg0, M2C_UNK arg1, s32 *arg2, M2C_UNK arg3) {
    s32 sp4[18];
    s32 temp_r0;
    s32 temp_r6;

    func_020c752c(sp4);
    if (func_020c71dc(sp4, arg1) == 0) {
        func_0209a0d8(&data_020e78ac, arg1);
        return 0;
    }
    temp_r6 = M2C_FIELD(sp4, s32 *, 40) - M2C_FIELD(sp4, s32 *, 36);
    if (arg2 != 0) {
        *arg2 = temp_r6;
    }
    temp_r0 = func_02005190(&data_020fdd78, arg3, temp_r6, 0, 1);
    if (temp_r0 == 0) {
        func_0209a0d8(&data_020e78d0, arg1, temp_r6);
    }
    if (func_020c7058(sp4, temp_r0, temp_r6) == -1) {
        func_0209a0d8(&data_020e78fc);
    }
    if (func_020c7194(sp4) == 0) {
        func_0209a0d8(&data_020e7924);
    }
    func_020c2944(temp_r0, temp_r6);
    return temp_r0;
}
