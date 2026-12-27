#include "m2c.h"

s32 func_0202b094();                          /* extern */
s32 func_0202b0bc();                     /* extern */
M2C_UNK func_0202bc20();                 /* extern */
M2C_UNK func_0204b118();              /* extern */
M2C_UNK func_0204b14c();                      /* extern */
extern s32 data_020ec87c;

s32 func_0204afb8(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_3;
    s32 temp_r0_4;
    void *temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x20);
    if (temp_r0 > 0) {
        M2C_FIELD(arg0, s32 *, 0x20) = (s32) (temp_r0 - 1);
        return 1;
    }
    if (M2C_FIELD(arg0, u8 *, 0x38) == 0) {
        return 0;
    }
    if (((func_0202b094(M2C_FIELD(arg0, void **, 0x14)) == 0) &&
         (temp_r0_2 = M2C_FIELD(arg0, void **, 0x14), (func_0202b0bc(temp_r0_2, M2C_FIELD(temp_r0_2, u16 *, 0x1C)) != 0))) ||
        (M2C_FIELD(arg0, s32 *, 0x1C) == 0)) {
        M2C_FIELD(arg0, u8 *, 0x38) = 0U;
    } else {
        if (M2C_FIELD(arg0, u8 *, 0x27) != 0) {
            func_0204b118(arg0, arg0 + 0x28);
        }
        func_0204b14c(arg0);
        func_0202bc20(data_020ec87c, M2C_FIELD(arg0, void **, 0x14));
        temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x1C);
        if (temp_r0_3 > 0) {
            temp_r0_4                    = temp_r0_3 - 0x2800;
            M2C_FIELD(arg0, s32 *, 0x1C) = temp_r0_4;
            if (temp_r0_4 < 0) {
                M2C_FIELD(arg0, s32 *, 0x1C) = 0;
            }
        }
    }
    return 1;
}
