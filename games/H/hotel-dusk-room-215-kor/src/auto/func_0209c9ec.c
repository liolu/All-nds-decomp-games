#include "m2c.h"

s32 func_020097b4();                       /* extern */
s32 func_0200982c();                       /* extern */
s32 func_0205a744();                /* extern */
M2C_UNK func_0209bb68();         /* extern */
M2C_UNK func_0209c89c();      /* extern */
M2C_UNK func_020b4c20();                 /* extern */
M2C_UNK func_020b4d84();            /* extern */
extern M2C_UNK data_020fa670;
extern M2C_UNK data_020fdc9a;
extern M2C_UNK data_020fde48;

s32 func_0209c9ec(void *arg0) {
    s32 temp_r0_2;
    s32 temp_r7;
    s32 var_r4;
    void *temp_r0;

    var_r4 = 0;
    if ((M2C_FIELD(arg0, s16 *, 0xE) == 0) && (func_0200982c(&data_020fdc9a) != 0)) {
        func_0209c89c(arg0, arg0, arg0 + 2);
        M2C_FIELD(arg0, s16 *, 0xA) = (s16) M2C_FIELD(arg0, s16 *, 0);
        M2C_FIELD(arg0, s16 *, 0xC) = (s16) M2C_FIELD(arg0, s16 *, 2);
        func_020b4c20(arg0 + 0x10, M2C_FIELD(arg0, s16 *, 0x22));
        M2C_FIELD(arg0, s16 *, 0xE) = 1;
    }
    if (M2C_FIELD(arg0, u8 *, 0x35) == 0) {
        if (func_0200982c(&data_020fdc9a) != 0) {
            M2C_FIELD(arg0, u8 *, 0x35) = 1U;
        }
        M2C_FIELD(arg0, u8 *, 0x35) = 1U;
    }
    if (M2C_FIELD(arg0, u8 *, 0x35) != 0) {
        if (func_020097b4(&data_020fdc9a) != 0) {
            func_0209c89c(arg0, arg0, arg0 + 2);
        }
        if (M2C_FIELD(&data_020fde48, s16 *, 0x5C) != 0) {
            var_r4 = 1;
        } else if ((M2C_FIELD(arg0, void **, 0x38) != NULL) && (func_0200982c(&data_020fdc9a) != 0)) {
            temp_r0   = M2C_FIELD(arg0, void **, 0x38);
            temp_r7   = M2C_FIELD(temp_r0, s32 *, 0x564);
            temp_r0_2 = func_0205a744(temp_r0, M2C_FIELD(arg0, s16 *, 0), M2C_FIELD(arg0, s16 *, 2));
            func_0209bb68(&data_020fa670, temp_r7, temp_r0_2);
            if (temp_r7 == temp_r0_2) {
                var_r4 = 1;
            }
        }
    }
    M2C_FIELD(arg0, s16 *, 0xA) = (s16) ((s32) (M2C_FIELD(arg0, s16 *, 0xA) + M2C_FIELD(arg0, s16 *, 0)) >> 1);
    M2C_FIELD(arg0, s16 *, 0xC) = (s16) ((s32) (M2C_FIELD(arg0, s16 *, 0xC) + M2C_FIELD(arg0, s16 *, 2)) >> 1);
    func_020b4d84(arg0 + 0x10, M2C_FIELD(arg0, s16 *, 0xA), M2C_FIELD(arg0, s16 *, 0xC));
    return var_r4;
}
