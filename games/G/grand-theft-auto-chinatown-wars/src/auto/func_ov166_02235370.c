/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0200c420();
s32 func_01ff8114();
s64 func_01ff8a30();
s32 func_02009a68();
void func_0200c408();
s32 func_ov166_022354b8();
void func_ov166_02235344();
extern s32 data_027e02d0;

void func_ov166_02235370(void *arg0) {
    s64 temp_ret;
    s32 var_r6;
    u32 temp_r4;
    void *temp_r0;
    void *temp_r0_2;

    if (M2C_FIELD(arg0, s32 *, 0xA4) == 0) {
        temp_r4 = ((u32) (data_027e02d0) % (u32) (0xF));
        func_0200c420(M2C_FIELD(arg0, s32 *, 0xE0), 0);
        func_0200c420(M2C_FIELD(arg0, s32 *, 0xE4), 0);
        func_0200c420(M2C_FIELD(arg0, s32 *, 0xE8), 0);
        if (temp_r4 < 5U) {
            func_0200c420(M2C_FIELD(arg0, s32 *, 0xE0), 1);
        } else if (temp_r4 < 0xAU) {
            func_0200c420(M2C_FIELD(arg0, s32 *, 0xE4), 1);
        } else {
            func_0200c420(M2C_FIELD(arg0, s32 *, 0xE8), 1);
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0xA4) == 1) {
        temp_ret = func_01ff8a30(
            func_01ff8114(((s32) ((0x888 * ((u32) (data_027e02d0) % (u32) (0xF0))) << 0xD) >> 0x10) + 0x4000), 8);
        M2C_FIELD(arg0, s8 *, 0xA8) = (s8) (0 - (((s32) (temp_ret >> 0xC)) + 8));
        func_02009a68(M2C_FIELD(arg0, s32 *, 0xAC), 0, 0 - M2C_FIELD(arg0, s8 *, 0xA8));
        temp_r0 = M2C_FIELD(arg0, void **, 0xB0);
        func_0200c408(temp_r0, (s32) M2C_FIELD(temp_r0, s16 *, 0x18), M2C_FIELD(arg0, s8 *, 0xA8) + 0x161);
        func_0200c408(M2C_FIELD(arg0, s32 *, 0xB4), (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0xB0), s16 *, 0x18),
                      M2C_FIELD(arg0, s8 *, 0xA8) + 0x160);
        var_r6 = 0;
        do {
            func_0200c408(M2C_FIELD(((void *) ((s8 *) arg0 + var_r6 * 4)), s32 *, 0xB8),
                          (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0xB0), s16 *, 0x18), M2C_FIELD(arg0, s8 *, 0xA8) + 0x160);
            var_r6 += 1;
        } while (var_r6 < 8);
        temp_r0_2 = M2C_FIELD(arg0, void **, 0xDC);
        func_0200c408(temp_r0_2, (s32) M2C_FIELD(temp_r0_2, s16 *, 0x18), M2C_FIELD(arg0, s8 *, 0xA8) + 0x133);
    }
    if (func_ov166_022354b8(arg0) != 0) {
        func_ov166_02235344(arg0);
    }
}
