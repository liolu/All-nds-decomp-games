#include "m2c.h"

s32 func_0203e4a4();                          /* extern */
s32 func_0203e4bc();                     /* extern */
M2C_UNK func_0203ece4();                 /* extern */
M2C_UNK func_0208468c();              /* extern */
M2C_UNK func_020846c0();                      /* extern */
extern s32 data_02107cac;

s32 func_0208452c(void *arg0) {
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
    if (((func_0203e4a4(M2C_FIELD(arg0, void **, 0x14)) == 0) &&
         (temp_r0_2 = M2C_FIELD(arg0, void **, 0x14), (func_0203e4bc(temp_r0_2, M2C_FIELD(temp_r0_2, u16 *, 0x1C)) != 0))) ||
        (M2C_FIELD(arg0, s32 *, 0x1C) == 0)) {
        M2C_FIELD(arg0, u8 *, 0x38) = 0U;
    } else {
        if (M2C_FIELD(arg0, u8 *, 0x27) != 0) {
            func_0208468c(arg0, arg0 + 0x28);
        }
        func_020846c0(arg0);
        func_0203ece4(data_02107cac, M2C_FIELD(arg0, void **, 0x14));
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
