/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020315b8(); /* extern */
M2C_UNK func_02079c3c();                    /* extern */
extern s32 data_027e00c4;

void func_02031430(void *arg0) {
    s32 sp8;
    s32 temp_r0;
    s32 temp_r7;
    s32 temp_r7_2;
    s32 var_r6;
    s32 var_r6_2;
    void *var_r4;
    void *var_r4_2;

    if (M2C_FIELD(arg0, u8 *, 0x140) != 0) {
        func_020315b8(arg0, M2C_FIELD(arg0, s32 *, 0x12C), M2C_FIELD(arg0, s32 *, 0x130), M2C_FIELD(arg0, s32 *, 0x134),
                      M2C_FIELD(arg0, s32 *, 0x138), M2C_FIELD(arg0, s32 *, 0x13C));
    }
    temp_r0                       = data_027e00c4 - M2C_FIELD(arg0, s32 *, 0x128);
    M2C_FIELD(arg0, s32 *, 0x128) = (s32) data_027e00c4;
    sp8                           = temp_r0;
    if (M2C_FIELD(arg0, s32 *, 0x54) != 0) {
        var_r6 = 0;
        if ((s32) M2C_FIELD(arg0, u8 *, 0x124) > 0) {
            var_r4  = arg0;
            temp_r7 = sp8 * 0x19A;
            do {
                func_02079c3c(M2C_FIELD(var_r4, s32 *, 0x54), temp_r7);
                func_02079c3c(M2C_FIELD(var_r4, s32 *, 0x88), temp_r7);
                var_r6 += 1;
                var_r4 += 4;
            } while (var_r6 < (s32) M2C_FIELD(arg0, u8 *, 0x124));
        }
        var_r6_2 = 0;
        if ((s32) M2C_FIELD(arg0, u8 *, 0x125) > 0) {
            var_r4_2  = arg0;
            temp_r7_2 = sp8 * 0x19A;
            do {
                func_02079c3c(M2C_FIELD(var_r4_2, s32 *, 0xBC), temp_r7_2);
                func_02079c3c(M2C_FIELD(var_r4_2, s32 *, 0xF0), temp_r7_2);
                var_r6_2 += 1;
                var_r4_2 += 4;
            } while (var_r6_2 < (s32) M2C_FIELD(arg0, u8 *, 0x125));
        }
    }
}
