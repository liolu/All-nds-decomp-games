#include "m2c.h"

void *func_0204e330();                       /* extern */
M2C_UNK func_020579b8();                      /* extern */
M2C_UNK func_02065d74();                            /* extern */
M2C_UNK func_02065f2c();                      /* extern */
M2C_UNK func_0207e9a8();             /* extern */

void func_ov006_020da53c(void *arg0, M2C_UNK arg1) {
    s32 temp_r0_2;
    void *temp_r0;

    if (M2C_FIELD(arg0, u8 *, 0x8B) != 0) {
        if (M2C_FIELD(arg0, u8 *, 0x8A) != 0) {
            if ((M2C_FIELD(arg0, u8 *, 0x89) == 0) && (M2C_FIELD(arg0, s32 *, 0x84) != 0)) {
                temp_r0 = func_0204e330(0x70);
                if (temp_r0 != NULL) {
                    func_02065d74();
                }
                func_020579b8(temp_r0 + 0x34);
                M2C_FIELD(temp_r0, s8 *, 0x4C)  = 0;
                M2C_FIELD(temp_r0, s8 *, 0x4D)  = 1;
                M2C_FIELD(temp_r0, u8 *, 0x4E)  = (u8) M2C_FIELD(arg0, u8 *, 0x88);
                M2C_FIELD(temp_r0, s8 *, 0x5C)  = 2;
                M2C_FIELD(temp_r0, s32 *, 0x64) = (s32) M2C_FIELD(arg0, s32 *, 0x84);
                func_02065f2c(temp_r0);
                M2C_FIELD(arg0, void **, 0x20) = temp_r0;
                M2C_FIELD(arg0, s8 *, 0x82)    = 1;
                M2C_FIELD(arg0, s32 *, 0x78)   = 0;
                M2C_FIELD(arg0, s8 *, 0x83)    = 0;
                M2C_FIELD(arg0, u8 *, 0x89)    = 1U;
            }
        } else {
            temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x24);
            if (temp_r0_2 != 0) {
                M2C_FIELD(arg0, s32 *, 0x28) = temp_r0_2;
                M2C_FIELD(arg0, s32 *, 0x24) = 0;
            }
            M2C_FIELD(arg0, u8 *, 0x89) = 0U;
        }
        M2C_FIELD(arg0, u8 *, 0x8B) = 0U;
    }
    func_0207e9a8(arg0, arg1);
}
