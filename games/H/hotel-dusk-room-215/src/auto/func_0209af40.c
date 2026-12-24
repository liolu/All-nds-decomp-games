#include "m2c.h"

s32 func_020097dc();                       /* extern */
s32 func_02009854();                       /* extern */
s32 func_02059dec();                /* extern */
M2C_UNK func_0209a0c0();         /* extern */
M2C_UNK func_0209adf0();      /* extern */
M2C_UNK func_020b3494();                 /* extern */
M2C_UNK func_020b35f8();            /* extern */
extern M2C_UNK data_020fa614;
extern M2C_UNK data_020fd85a;
extern M2C_UNK data_020fda08;

s32 func_0209af40(void *arg0) {
    s32 temp_r0_2;
    s32 temp_r7;
    s32 var_r4;
    void *temp_r0;

    var_r4 = 0;
    if ((M2C_FIELD(arg0, s16 *, 0xE) == 0) && (func_02009854(&data_020fd85a) != 0)) {
        func_0209adf0(arg0, arg0, arg0 + 2);
        M2C_FIELD(arg0, s16 *, 0xA) = (s16) M2C_FIELD(arg0, s16 *, 0);
        M2C_FIELD(arg0, s16 *, 0xC) = (s16) M2C_FIELD(arg0, s16 *, 2);
        func_020b3494(arg0 + 0x10, M2C_FIELD(arg0, s16 *, 0x22));
        M2C_FIELD(arg0, s16 *, 0xE) = 1;
    }
    if (M2C_FIELD(arg0, u8 *, 0x35) == 0) {
        if (func_02009854(&data_020fd85a) != 0) {
            M2C_FIELD(arg0, u8 *, 0x35) = 1U;
        }
        M2C_FIELD(arg0, u8 *, 0x35) = 1U;
    }
    if (M2C_FIELD(arg0, u8 *, 0x35) != 0) {
        if (func_020097dc(&data_020fd85a) != 0) {
            func_0209adf0(arg0, arg0, arg0 + 2);
        }
        if (M2C_FIELD(&data_020fda08, s16 *, 0x5C) != 0) {
            var_r4 = 1;
        } else if ((M2C_FIELD(arg0, void **, 0x38) != NULL) && (func_02009854(&data_020fd85a) != 0)) {
            temp_r0   = M2C_FIELD(arg0, void **, 0x38);
            temp_r7   = M2C_FIELD(temp_r0, s32 *, 0x564);
            temp_r0_2 = func_02059dec(temp_r0, M2C_FIELD(arg0, s16 *, 0), M2C_FIELD(arg0, s16 *, 2));
            func_0209a0c0(&data_020fa614, temp_r7, temp_r0_2);
            if (temp_r7 == temp_r0_2) {
                var_r4 = 1;
            }
        }
    }
    M2C_FIELD(arg0, s16 *, 0xA) = (s16) ((s32) (M2C_FIELD(arg0, s16 *, 0xA) + M2C_FIELD(arg0, s16 *, 0)) >> 1);
    M2C_FIELD(arg0, s16 *, 0xC) = (s16) ((s32) (M2C_FIELD(arg0, s16 *, 0xC) + M2C_FIELD(arg0, s16 *, 2)) >> 1);
    func_020b35f8(arg0 + 0x10, M2C_FIELD(arg0, s16 *, 0xA), M2C_FIELD(arg0, s16 *, 0xC));
    return var_r4;
}
