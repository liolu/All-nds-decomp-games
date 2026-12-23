#include "m2c.h"

void *func_0204e330();                       /* extern */
M2C_UNK func_020579b8();                      /* extern */
M2C_UNK func_02065d74();                            /* extern */
M2C_UNK func_02065f2c();                      /* extern */
M2C_UNK func_0207e9a8();             /* extern */

void func_ov003_020d02c0(void *arg0, M2C_UNK arg1) {
    s32 temp_r0_2;
    s32 temp_r1;
    u8 temp_r0;
    void *temp_r0_3;

loop_1:
    temp_r0 = M2C_FIELD(arg0, u8 *, 0x1D);
    switch (temp_r0) {                              /* irregular */
        case 0:
            if (M2C_FIELD(arg0, u8 *, 0x8F) != 0) {
                M2C_FIELD(arg0, u8 *, 0x8F) = 0U;
                temp_r1                     = M2C_FIELD(arg0, s32 *, 0x84);
                if (temp_r1 != M2C_FIELD(arg0, s32 *, 0x88)) {
                    M2C_FIELD(arg0, s32 *, 0x88) = temp_r1;
                    temp_r0_2                    = M2C_FIELD(arg0, s32 *, 0x24);
                    if (temp_r0_2 != 0) {
                        M2C_FIELD(arg0, s32 *, 0x28) = temp_r0_2;
                        M2C_FIELD(arg0, s32 *, 0x24) = 0;
                    }
                    if (M2C_FIELD(arg0, s32 *, 0x88) != 0) {
                        M2C_FIELD(arg0, u8 *, 0x1D) = (u8) (M2C_FIELD(arg0, u8 *, 0x1D) + 1);
                        goto loop_1;
                    }
                }
            }
            break;
        case 1:
            temp_r0_3 = func_0204e330(0x70);
            if (temp_r0_3 != NULL) {
                func_02065d74();
            }
            func_020579b8(temp_r0_3 + 0x34);
            M2C_FIELD(temp_r0_3, s8 *, 0x4C)  = 0;
            M2C_FIELD(temp_r0_3, s8 *, 0x4D)  = 1;
            M2C_FIELD(temp_r0_3, s8 *, 0x4E)  = (s8) (M2C_FIELD(arg0, u8 *, 0x8E) + 8 + M2C_FIELD(arg0, u16 *, 0x8C));
            M2C_FIELD(temp_r0_3, s8 *, 0x5C)  = 2;
            M2C_FIELD(temp_r0_3, s32 *, 0x64) = (s32) M2C_FIELD(arg0, s32 *, 0x88);
            func_02065f2c(temp_r0_3);
            M2C_FIELD(arg0, void **, 0x20) = temp_r0_3;
            M2C_FIELD(arg0, s8 *, 0x82)    = 1;
            M2C_FIELD(arg0, s32 *, 0x78)   = 0;
            M2C_FIELD(arg0, s8 *, 0x83)    = 0;
            M2C_FIELD(arg0, u8 *, 0x8E)    = (u8) ((M2C_FIELD(arg0, u8 *, 0x8E) + 4) & 7);
            M2C_FIELD(arg0, u8 *, 0x1D)    = 0U;
            break;
    }
    func_0207e9a8(arg0, arg1);
}
