/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct Sub {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
} Sub;

typedef struct Big {
    u8 pad0[0x1008];
    s32 f1008;
    u8 pad1[0x1124 - 0x100C];
    M2C_UNK *f1124;
    M2C_UNK *f1128;
    u8 pad2[0x19F4 - 0x112C];
    Sub sub;
} Big;

s32 func_0200db9c(s32, s32, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
s32 func_020274a4(M2C_UNK *);                       /* extern */
s32 func_ov123_020926b4(void *, void *, s32);       /* extern */
extern M2C_UNK data_ov123_020d7b34;
extern M2C_UNK data_ov123_020d7b88;
s32 func_ov123_020929ec(Big *arg0) {
    M2C_UNK *var_r6;
    s32 temp_r4;
    s32 temp_r8;
    Sub *temp_r5;
    s32 t;
    temp_r5 = &arg0->sub;
    if (arg0->f1008 == 0) {
        var_r6 = &data_ov123_020d7b34;
    } else {
        var_r6 = &data_ov123_020d7b88;
    }
    temp_r4 = func_020274a4(arg0->f1124);
    temp_r8 = func_020274a4(var_r6);
    t       = (temp_r8 - 4) + func_020274a4(arg0->f1128);
    if (func_ov123_020926b4(arg0, &arg0->sub, temp_r4 + t + 0x400) != 1) {
        return 1;
    }
    temp_r5->f4 = temp_r5->f4 + func_0200db9c(temp_r5->f4, temp_r5->fC, var_r6, arg0->f1128, arg0->f1124);
    return 0;
}
