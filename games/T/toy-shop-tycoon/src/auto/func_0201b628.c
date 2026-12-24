/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

s32 func_0201b628(s32 arg0, s32 arg1, s32 arg2) {
    s32 tmp_1;
    s32 tmp_0;
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 *var_r1;

    if (arg1 == 0) {
        tmp_0                    = M2C_FIELD(arg0, s32 *, 0x30);
        M2C_FIELD(sp8, s32 *, 0) = M2C_FIELD(arg0, s32 *, 0x28);
        M2C_FIELD(sp8, s32 *, 4) = tmp_0;
        var_r1                   = sp8;
    } else {
        tmp_1                    = M2C_FIELD(arg0, s32 *, 0x34);
        M2C_FIELD(sp0, s32 *, 0) = M2C_FIELD(arg0, s32 *, 0x2C);
        M2C_FIELD(sp0, s32 *, 4) = tmp_1;
        var_r1                   = sp0;
    }
    if (sp10 != var_r1) {
        (*(s32 *) sp10)           = M2C_FIELD(var_r1, s32 *, 0);
        M2C_FIELD(sp10, s32 *, 4) = M2C_FIELD(var_r1, s32 *, 4);
    }
    if ((arg2 < (*(s32 *) sp10)) || (arg2 >= M2C_FIELD(sp10, s32 *, 4))) {
        return 1;
    }
    return 0;
}
