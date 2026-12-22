/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0206a4f0();                           /* extern */
M2C_UNK func_020a1254();                          /* extern */
void *func_020a5e38();                              /* extern */
void *func_020a902c();                  /* extern */
void *func_020a907c();                           /* extern */

s32 func_020a93c0(M2C_UNK arg0) {
    s32 var_r0;
    u16 temp_r0_2;
    u16 temp_r0_4;
    void *temp_r0;
    void *temp_r0_3;
    void *temp_r0_5;
    void *temp_r4;
    void *temp_r5;

    temp_r0 = func_020a5e38();
    func_020a1254(M2C_FIELD((temp_r0 + M2C_FIELD(temp_r0, u8 *, 0x4EF)), u8 *, 0x4EA));
    temp_r4 = func_0206a4f0(M2C_FIELD(func_020a902c(M2C_FIELD(temp_r0, s32 *, 0x4D0), arg0), s16 *, 2));
    temp_r5 = func_020a902c(M2C_FIELD(temp_r0, s32 *, 0x4D0), arg0);
    if ((s32) M2C_FIELD(temp_r5, s32 *, 0xC) >=
        (s32) M2C_FIELD(func_020a902c(M2C_FIELD(temp_r0, s32 *, 0x4D0), arg0), s32 *, 8)) {
        return 0;
    }
    temp_r0_2 = M2C_FIELD(temp_r4, u16 *, 0);
    if (temp_r0_2 == 0) {
        return 1;
    }
    temp_r0_3 = func_020a907c((s16) temp_r0_2);
    if (temp_r0_3 == NULL) {
        return 0;
    }
    if ((s32) M2C_FIELD(temp_r0_3, s32 *, 0xC) >= (s32) M2C_FIELD(temp_r4, u16 *, 2)) {
        temp_r0_4 = M2C_FIELD(temp_r4, u16 *, 4);
        if (temp_r0_4 == 0) {
            return 1;
        }
        temp_r0_5 = func_020a907c((s16) temp_r0_4);
        if (temp_r0_5 == NULL) {
            return 0;
        }
        if ((s32) M2C_FIELD(temp_r0_5, s32 *, 0xC) >= (s32) M2C_FIELD(temp_r4, u16 *, 6)) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 0;
}
