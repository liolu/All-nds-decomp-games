/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020fb268();
s32 func_020030ac();
s32 func_02003208();
extern M2C_UNK data_021715c8;
extern M2C_UNK data_021f034c;
extern M2C_UNK func_020fa53c;

void func_020fa5cc(void *arg0) {
    s32 temp_r1;
    u32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u32 *, 4);
    switch (temp_r0) {
        case 2:
            temp_r1 = M2C_FIELD(arg0, s32 *, 0x10);
            if (temp_r1 != 0) {
                if (temp_r1 > 0x1F4) {
                    M2C_FIELD(arg0, s32 *, 0x18) = 0x1F4;
                } else {
                    M2C_FIELD(arg0, s32 *, 0x18) = temp_r1;
                }
                func_020030ac((s32) &data_021715c8,
                              M2C_FIELD(arg0, s32 *, 0x14) + ((0xF00 * M2C_FIELD(arg0, s8 *, 2)) + func_020fb268()),
                              (s32) (arg0 + 0x1C + M2C_FIELD(arg0, s32 *, 0x14)), M2C_FIELD(arg0, s32 *, 0x18), /* extra? */ 0,
                              /* extra? */ &func_020fa53c);
                M2C_FIELD(arg0, u32 *, 4) = 1U;
                return;
            }
            M2C_FIELD(arg0, s32 *, 0xC)         = 0;
            M2C_FIELD(arg0, s32 *, 0x10)        = 0x1FF8;
            M2C_FIELD(arg0, s32 *, 0x14)        = 8;
            M2C_FIELD(arg0, s32 *, 0x18)        = 0;
            M2C_FIELD(&data_021f034c, s32 *, 4) = 3;
            return;
        case 3:
            if ((s32) M2C_FIELD(arg0, s32 *, 0x10) > 0) {
                M2C_FIELD(arg0, s32 *, 0x18) = 0;
                M2C_FIELD(arg0, s32 *, 0x18) = (s32) M2C_FIELD(arg0, s32 *, 0x10);
                if ((s32) M2C_FIELD(arg0, s32 *, 0x10) > 0x1F4) {
                    M2C_FIELD(arg0, s32 *, 0x18) = 0x1F4;
                }
                M2C_FIELD(arg0, u32 *, 4) = 4U;
                func_02003208((s32) &data_021715c8, M2C_FIELD(arg0, s32 *, 0x14), (s32) (arg0 + 0x1C),
                              M2C_FIELD(arg0, s32 *, 0x18), /* extra? */ 0, /* extra? */ &func_020fa53c);
                return;
            }
            M2C_FIELD(arg0, u32 *, 4) = 5U;
            func_020030ac((s32) &data_021715c8, 4, (s32) (arg0 + 0xC), 4, /* extra? */ 0, /* extra? */ &func_020fa53c);
        default:
        case 0:
        case 1:
        case 4:
        case 5:
            return;
    }
}
