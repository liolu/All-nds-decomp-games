/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s64 func_01ff8a30();
void func_0200c408();
void func_0200c420();
extern s32 data_027e02cc;

s32 func_ov177_02235bd0(void *arg0) {
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r4;
    s32 temp_r4_2;
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 0);
    if ((temp_r1 != 0) && (M2C_FIELD(temp_r1, u8 *, 0xC) != 0)) {
        temp_r6   = M2C_FIELD(temp_r1, s16 *, 0x18) << 0xC;
        temp_r4   = M2C_FIELD(temp_r1, s16 *, 0x1A) << 0xC;
        temp_r6_2 = temp_r6 + ((s32) (func_01ff8a30(M2C_FIELD(arg0, s32 *, 4), 0x88) >> 0xC));
        temp_r4_2 = temp_r4 + ((s32) (func_01ff8a30(M2C_FIELD(arg0, s32 *, 8), 0x88) >> 0xC));
        M2C_FIELD(arg0, s32 *, 8) -= ((s32) (func_01ff8a30(0x96000, 0x88) >> 0xC));
        func_0200c408((s32) M2C_FIELD(arg0, void **, 0), temp_r6_2 >> 0xC, temp_r4_2 >> 0xC);
        if ((u32) (data_027e02cc - M2C_FIELD(arg0, s32 *, 0xC)) > 0x19U) {
            func_0200c420((s32) M2C_FIELD(arg0, void **, 0), 0);
            return 1;
        }
    }
    return 0;
}
