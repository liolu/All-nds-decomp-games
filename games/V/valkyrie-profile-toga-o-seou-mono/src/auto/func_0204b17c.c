/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_0203ce3c(s32, M2C_UNK, s32);               /* extern */
s32 func_0203d194(M2C_UNK, s32);                    /* extern */
M2C_UNK func_02049724(M2C_UNK *);                   /* extern */
extern M2C_UNK data_0209d294;

s32 func_0204b17c(void *arg0, void *arg1, M2C_UNK arg2, s32 arg3) {
    s32 var_r0;

    if (M2C_FIELD(arg1, volatile s32 *, 8) != 0) {
        var_r0 = func_0203d194(arg2, arg3 - 0xC);
    } else {
        var_r0 = func_0203ce3c(M2C_FIELD(arg1, volatile s32 *, 0), arg2, arg3 - 0xC);
    }
    M2C_FIELD(arg0, volatile s32 *, 4) = var_r0;
    if (M2C_FIELD(arg0, volatile s32 *, 4) != 0) {
        M2C_FIELD(arg0, volatile s32 *, 8) = (s32) M2C_FIELD(arg1, volatile s32 *, 0);
        return 1;
    }
    func_02049724(&data_0209d294);
    return 0;
}
