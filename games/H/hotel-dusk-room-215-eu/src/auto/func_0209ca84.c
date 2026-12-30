#include "m2c.h"

s32 func_02009870();                       /* extern */
s32 func_020098e8();                       /* extern */
s32 func_0205aaa0();                /* extern */
M2C_UNK func_0209bc04();         /* extern */
M2C_UNK func_0209c934();      /* extern */
M2C_UNK func_020b5470();                 /* extern */
M2C_UNK func_020b55d4();            /* extern */
extern M2C_UNK data_020fd1f0;
extern M2C_UNK data_02100d3a;
extern M2C_UNK data_02100ee8;

s32 func_0209ca84(void *arg0) {
    s32 temp_r0_2;
    s32 temp_r7;
    s32 var_r4;
    void *temp_r0;

    var_r4 = 0;
    if ((M2C_FIELD(arg0, s16 *, 0xE) == 0) && (func_020098e8(&data_02100d3a) != 0)) {
        func_0209c934(arg0, arg0, arg0 + 2);
        M2C_FIELD(arg0, s16 *, 0xA) = (s16) M2C_FIELD(arg0, s16 *, 0);
        M2C_FIELD(arg0, s16 *, 0xC) = (s16) M2C_FIELD(arg0, s16 *, 2);
        func_020b5470(arg0 + 0x10, M2C_FIELD(arg0, s16 *, 0x22));
        M2C_FIELD(arg0, s16 *, 0xE) = 1;
    }
    if (M2C_FIELD(arg0, u8 *, 0x35) == 0) {
        if (func_020098e8(&data_02100d3a) != 0) {
            M2C_FIELD(arg0, u8 *, 0x35) = 1U;
        }
        M2C_FIELD(arg0, u8 *, 0x35) = 1U;
    }
    if (M2C_FIELD(arg0, u8 *, 0x35) != 0) {
        if (func_02009870(&data_02100d3a) != 0) {
            func_0209c934(arg0, arg0, arg0 + 2);
        }
        if (M2C_FIELD(&data_02100ee8, s16 *, 0x5C) != 0) {
            var_r4 = 1;
        } else if ((M2C_FIELD(arg0, void **, 0x38) != NULL) && (func_020098e8(&data_02100d3a) != 0)) {
            temp_r0   = M2C_FIELD(arg0, void **, 0x38);
            temp_r7   = M2C_FIELD(temp_r0, s32 *, 0x564);
            temp_r0_2 = func_0205aaa0(temp_r0, M2C_FIELD(arg0, s16 *, 0), M2C_FIELD(arg0, s16 *, 2));
            func_0209bc04(&data_020fd1f0, temp_r7, temp_r0_2);
            if (temp_r7 == temp_r0_2) {
                var_r4 = 1;
            }
        }
    }
    M2C_FIELD(arg0, s16 *, 0xA) = (s16) ((s32) (M2C_FIELD(arg0, s16 *, 0xA) + M2C_FIELD(arg0, s16 *, 0)) >> 1);
    M2C_FIELD(arg0, s16 *, 0xC) = (s16) ((s32) (M2C_FIELD(arg0, s16 *, 0xC) + M2C_FIELD(arg0, s16 *, 2)) >> 1);
    func_020b55d4(arg0 + 0x10, M2C_FIELD(arg0, s16 *, 0xA), M2C_FIELD(arg0, s16 *, 0xC));
    return var_r4;
}
