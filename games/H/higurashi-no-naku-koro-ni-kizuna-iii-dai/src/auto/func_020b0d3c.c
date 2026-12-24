/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02000f54();                        /* extern */
M2C_UNK func_020997d0();                            /* extern */
extern M2C_UNK func_02028050;

void func_020b0d3c(void *arg0) {
    s16 temp_r0;
    s16 temp_r1_3;
    s16 temp_r1_6;
    s16 temp_r2;
    s16 temp_r2_2;
    s16 temp_r6;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_4;
    s32 temp_r1_5;
    s32 temp_r1_7;
    s32 temp_r1_8;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x4C);
    if (temp_r4 == NULL) {
        return;
    }
    temp_r0 = M2C_FIELD(arg0, s16 *, 0x64);
    switch (temp_r0) {                              /* irregular */
        case 0x0:
            func_020997d0();
            temp_r6 = M2C_FIELD(arg0, s16 *, 0x5E);
            M2C_FIELD(arg0, s32 *, 0x54) =
                func_02000f54(M2C_FIELD(arg0, s16 *, 0x5C) << 0xC, M2C_FIELD(arg0, s16 *, 0x50) << 0xC);
            M2C_FIELD(arg0, s32 *, 0x58) = func_02000f54(temp_r6 << 0xC, M2C_FIELD(arg0, s16 *, 0x50) << 0xC);
            M2C_FIELD(arg0, s16 *, 0x60) = (s16) M2C_FIELD(temp_r4, s16 *, 0x14);
            M2C_FIELD(arg0, s16 *, 0x62) = (s16) M2C_FIELD(temp_r4, s16 *, 0x16);
            M2C_FIELD(arg0, s16 *, 0x52) = (s16) M2C_FIELD(arg0, s16 *, 0x50);
            M2C_FIELD(arg0, s16 *, 0x64) = (s16) (M2C_FIELD(arg0, s16 *, 0x64) + 1);
        /* fallthrough */
        case 0x1:
            if (M2C_FIELD(arg0, s16 *, 0x50) != 0) {
                M2C_FIELD(temp_r4, s32 *, 0x44) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x44) + M2C_FIELD(arg0, s32 *, 0x54));
                M2C_FIELD(temp_r4, s32 *, 0x48) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x48) + M2C_FIELD(arg0, s32 *, 0x58));
                temp_r1                         = M2C_FIELD(temp_r4, s32 *, 0x44);
                M2C_FIELD(temp_r4, s16 *, 0x14) = (s16) ((s32) (temp_r1 + ((u32) (temp_r1 >> 0xB) >> 0x14)) >> 0xC);
                temp_r1_2                       = M2C_FIELD(temp_r4, s32 *, 0x48);
                M2C_FIELD(temp_r4, s16 *, 0x16) = (s16) ((s32) (temp_r1_2 + ((u32) (temp_r1_2 >> 0xB) >> 0x14)) >> 0xC);
                temp_r2                         = M2C_FIELD(arg0, s16 *, 0x60);
                temp_r1_3                       = M2C_FIELD(arg0, s16 *, 0x5C);
                if ((s32) M2C_FIELD(arg0, s32 *, 0x54) > 0) {
                    temp_r1_4 = temp_r2 + temp_r1_3;
                    if ((s32) M2C_FIELD(temp_r4, s16 *, 0x14) > temp_r1_4) {
                        M2C_FIELD(temp_r4, s16 *, 0x14) = (s16) temp_r1_4;
                    }
                } else {
                    temp_r1_5 = temp_r2 + temp_r1_3;
                    if ((s32) M2C_FIELD(temp_r4, s16 *, 0x14) < temp_r1_5) {
                        M2C_FIELD(temp_r4, s16 *, 0x14) = (s16) temp_r1_5;
                    }
                }
                temp_r2_2 = M2C_FIELD(arg0, s16 *, 0x62);
                temp_r1_6 = M2C_FIELD(arg0, s16 *, 0x5E);
                if ((s32) M2C_FIELD(arg0, s32 *, 0x58) > 0) {
                    temp_r1_7 = temp_r2_2 + temp_r1_6;
                    if ((s32) M2C_FIELD(temp_r4, s16 *, 0x16) > temp_r1_7) {
                        M2C_FIELD(temp_r4, s16 *, 0x16) = (s16) temp_r1_7;
                    }
                } else {
                    temp_r1_8 = temp_r2_2 + temp_r1_6;
                    if ((s32) M2C_FIELD(temp_r4, s16 *, 0x16) < temp_r1_8) {
                        M2C_FIELD(temp_r4, s16 *, 0x16) = (s16) temp_r1_8;
                    }
                }
                M2C_FIELD(temp_r4, s16 *, 0x3C) = (s16) M2C_FIELD(temp_r4, s16 *, 0x14);
                M2C_FIELD(temp_r4, s16 *, 0x3E) = (s16) M2C_FIELD(temp_r4, s16 *, 0x16);
                M2C_FIELD(arg0, s16 *, 0x50)    = (s16) (M2C_FIELD(arg0, s16 *, 0x50) - 1);
                return;
            }
            M2C_FIELD(arg0, s16 *, 0x64) = 0x64;
        case 0x64:
            M2C_FIELD(temp_r4, s16 *, 0x14) = (s16) (M2C_FIELD(arg0, s16 *, 0x60) + M2C_FIELD(arg0, s16 *, 0x5C));
            M2C_FIELD(temp_r4, s16 *, 0x3C) = (s16) M2C_FIELD(temp_r4, s16 *, 0x14);
            M2C_FIELD(temp_r4, s16 *, 0x16) = (s16) (M2C_FIELD(arg0, s16 *, 0x62) + M2C_FIELD(arg0, s16 *, 0x5E));
            M2C_FIELD(temp_r4, s16 *, 0x3E) = (s16) M2C_FIELD(temp_r4, s16 *, 0x16);
            M2C_FIELD(temp_r4, s32 *, 0x44) = (s32) (M2C_FIELD(temp_r4, s16 *, 0x14) << 0xC);
            M2C_FIELD(temp_r4, s32 *, 0x48) = (s32) (M2C_FIELD(temp_r4, s16 *, 0x16) << 0xC);
            M2C_FIELD(arg0, u8 *, 0xB0)     = (u8) (M2C_FIELD(arg0, u8 *, 0xB0) & ~2);
            M2C_FIELD(arg0, M2C_UNK **, 4)  = &func_02028050;
            return;
    }
}
