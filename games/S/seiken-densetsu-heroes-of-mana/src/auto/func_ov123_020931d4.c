#include "m2c.h"

M2C_UNK func_0200db9c(M2C_UNK *, M2C_UNK, M2C_UNK *, s32); /* extern */
s32 func_020274a4(s32);                             /* extern */
s32 func_0202778c(s32, M2C_UNK *);                  /* extern */
s32 func_ov123_020928fc(void *, M2C_UNK *, M2C_UNK *); /* extern */
extern M2C_UNK data_ov123_020d7a20;
extern M2C_UNK data_ov123_020d7bec;
extern M2C_UNK data_ov123_020d7bf8;
extern M2C_UNK data_ov123_020d7c00;
extern M2C_UNK data_ov123_020d7c04;

s32 func_ov123_020931d4(void *arg0) {
    u8 sp0[8];
    s32 temp_r0;

    if (func_ov123_020928fc(arg0, &data_ov123_020d7bec, &data_ov123_020d7bf8) != 0) {
        return 1;
    }
    temp_r0 = func_020274a4(func_0202778c(M2C_FIELD(arg0, s32 *, 0x19f4), &data_ov123_020d7a20) + 4);
    if (temp_r0 != 0) {
        func_0200db9c(sp0, 7, &data_ov123_020d7c00, temp_r0);
        if (func_ov123_020928fc(arg0, &data_ov123_020d7c04, sp0) != 0) {
            return 1;
        }
    }
    return 0;
}
