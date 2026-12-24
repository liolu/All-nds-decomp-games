#include "m2c.h"

M2C_UNK func_020292e4(void *);                      /* extern */
M2C_UNK func_020550fc(s32, s32);                    /* extern */
s32 func_0206bc80();                                /* extern */
s32 func_0209a2cc(M2C_UNK *, M2C_UNK, M2C_UNK);     /* extern */
M2C_UNK func_020a0aac(s32, void *);                 /* extern */
s32 func_020a0b2c(s32, void *);                     /* extern */
M2C_UNK func_020a1480(s32, M2C_UNK);                /* extern */
s32 func_020a1884();                                /* extern */
s32 func_020a2934();                                /* extern */
M2C_UNK func_020a2c88(s32, s32, M2C_UNK, M2C_UNK);  /* extern */
extern M2C_UNK data_020b9160;
extern s32 data_020be398;
extern M2C_UNK data_020d61c0;

void func_02028000(void *arg0) {
    s32 temp_r0_2;
    s32 temp_r5;
    void **temp_r0;

    if (func_020a0b2c(M2C_FIELD(&data_020d61c0, s32 *, 8), arg0) == 0) {
        func_020a0aac(M2C_FIELD(&data_020d61c0, s32 *, 8), arg0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0xF) {
        M2C_FIELD(arg0, s32 *, 0x14) = (s32) data_020be398;
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) data_020be398;
        M2C_FIELD(arg0, s32 *, 0x1C) = (s32) data_020be398;
        data_020be398                = 0;
    }
    func_020292e4(arg0);
    temp_r0 = M2C_FIELD(arg0, void ***, 0x24);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK), 0x40)(temp_r0, 0);
    temp_r5 = func_020a2934();
    func_020a2c88(temp_r5, func_0209a2cc(&data_020b9160, 0, 0), 0x7F, 0);
    func_020a1480(func_020a1884(), 0);
    temp_r0_2 = func_0206bc80();
    if (M2C_FIELD(arg0, u8 *, 0x628) == 0) {
        return;
    }
    func_020550fc(temp_r0_2 + 0x14C, M2C_FIELD(arg0, s32 *, 0x62C));
}
