/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021115a8();
void func_0212005c();
void func_02120654();
void func_021209d8(void *arg0, void *arg1, void *arg2) {
    u16 temp_r5;
    u8 temp_r0;
    u8 temp_r1;

    temp_r0 = M2C_FIELD(arg1, u8 *, 7);
    switch (temp_r0) {                              /* irregular */
        case 1:
            temp_r1 = M2C_FIELD(arg1, u8 *, 0xC);
            if ((u32) temp_r1 <= 3U) {
                M2C_FIELD((arg0 + (temp_r1 * 4)), s32 *, 0x14) = 1;
                if ((M2C_FIELD(arg0, s32 *, 0x10) == 0) && (M2C_FIELD(arg0, s32 *, 0x18) != 0) &&
                    (M2C_FIELD(arg0, s32 *, 0x1C) != 0) && (M2C_FIELD(arg0, s32 *, 0x20) != 0) &&
                    ((M2C_FIELD(arg0, s32 *, 4) == -1) || (M2C_FIELD(arg0, s32 *, 0x14) != 0))) {
                    M2C_FIELD(arg0, s32 *, 0x10) = 1;
                    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (func_021115a8() + 0x2710);
                    M2C_FIELD(arg0, M2C_UNK(**)(s32, s32), 0x38)(M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x40));
                    return;
                }
            }
            return;
        case 2:
            M2C_FIELD(arg1, u8 *, 7) = 3U;
            temp_r5                  = M2C_FIELD(arg2, u16 *, 2);
            func_0212005c(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg2, s32 *, 4),
                          (s32) (u16) ((u8) ((s32) temp_r5 >> 8) | (0xFF00 & (temp_r5 << 8))), (s32) arg1, /* extra? */ 0x15);
            return;
        case 14:
            M2C_FIELD(arg0, s32 *, 0x10) = 6;
            M2C_FIELD(arg0, M2C_UNK(**)(s32, s32, void *, s32), 0x3C)(
                M2C_FIELD(arg0, s32 *, 0x44), M2C_FIELD(arg0, s32 *, 0x48), arg0 + 0x4C, M2C_FIELD(arg0, s32 *, 0x40));
            if (M2C_FIELD(arg0, s32 *, 4) == -1) {
                M2C_FIELD(arg0, s32 *, 0) = -1;
            }
            func_02120654(M2C_FIELD(arg0, s32 *, 8));
            break;
    }
}
