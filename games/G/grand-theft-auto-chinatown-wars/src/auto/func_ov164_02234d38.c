/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02007778();
void func_0200bf0c();
extern M2C_UNK data_027e0118;

void func_ov164_02234d38(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp1C;
    s32 var_r0;
    void *temp_r0;

    if ((u32) M2C_FIELD(arg0, u32 *, 0x98) < 0x1EU) {
        if (arg1 != 0) {
            var_r0 = func_02007778((s32) &data_027e0118, arg1, 0, 0, /* extra? */ 0, /* extra? */ arg3, /* extra? */ arg4,
                                   /* extra? */ 3, /* extra? */ 0x10, /* extra? */ 0, /* extra? */ 0);
        } else {
            var_r0 = 0;
        }
        *(s32 *) ((s8 *) arg0 + (M2C_FIELD(arg0, u32 *, 0x98) * 4)) = var_r0;
        temp_r0                        = *(s32 *) ((s8 *) arg0 + (M2C_FIELD(arg0, u32 *, 0x98) * 4));
        M2C_FIELD(temp_r0, u8 *, 0x12) = (u8) ((M2C_FIELD(temp_r0, u8 *, 0x12) & 3) | ((u32) (arg2 << 0x1C) >> 0x1A));
        sp1C                           = 0x999;
        func_0200bf0c(*(s32 *) ((s8 *) arg0 + (M2C_FIELD(arg0, u32 *, 0x98) * 4)), (s32) &sp1C);
        M2C_FIELD((arg0 + M2C_FIELD(arg0, u32 *, 0x98)), s8 *, 0x78) = 0;
        M2C_FIELD(arg0, u32 *, 0x98)                                 = (u32) (M2C_FIELD(arg0, u32 *, 0x98) + 1);
    }
}
