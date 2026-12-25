/* compiler: 2.0/sp2p2 -O2,p */
#include "m2c.h"

s32 func_02053190();
void func_02052f14();
s32 func_02000e44();
void func_02063a14();
extern u16 data_020b8258;

void func_ov009_020c4cb4(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 var_r6;

    if (((u32) (M2C_FIELD(arg0, u8 *, 0x50) << 0x1F) >> 0x1F) == 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
        M2C_FIELD(arg0, s32 *, 0x44) = (s32) (M2C_FIELD(arg0, s32 *, 0x44) + (data_020b8258 << 0xC));
        if (func_02053190(M2C_FIELD(arg0, s32 *, 0x1C)) < (s32) M2C_FIELD(arg0, s32 *, 0x44)) {
            M2C_FIELD(arg0, s32 *, 0x44) = 0;
        }
        func_02052f14(M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(arg0, s32 *, 0x44), 0);
    }
    if (((u32) (M2C_FIELD(arg0, u8 *, 0x50) << 0x1E) >> 0x1F) == 0) {
        return;
    }
    temp_r0                      = M2C_FIELD(arg0, s32 *, 0x48) + data_020b8258;
    M2C_FIELD(arg0, s32 *, 0x48) = temp_r0;
    temp_r0_2                    = 0x1000 - func_02000e44(temp_r0 << 0xC, M2C_FIELD(arg0, s32 *, 0x4C) << 0xC);
    if ((temp_r0_2 >= 0) || (temp_r0_2 <= 0x1000)) {
        var_r6 = 0;
        do {
            temp_r0_3 = ((struct {
                            u8 p[0x34];
                            s32 v[1];
                        } *) (arg0))
                            ->v[var_r6];
            if (temp_r0_3 != 0) {
                func_02063a14(temp_r0_3, (s32) (s16) temp_r0_2);
            }
            var_r6 += 1;
        } while (var_r6 < 4);
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x48) < (s32) M2C_FIELD(arg0, s32 *, 0x4C)) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, u8 *, 0x50)  = (u8) (M2C_FIELD(arg0, u8 *, 0x50) & ~2);
}
