/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"
extern "C" {
void func_020d3b28(...);
void func_020d3d38(...);
M2C_UNK func_020b7ef0(...);
s32 func_020d3dd0(...);
u32 func_020fef58(...);
extern M2C_UNK data_0213ae4c;
extern M2C_UNK data_0213b890;

void func_020d3e34(void) {
    s16 temp_r0_2;
    s16 temp_r2;
    s16 temp_r2_2;
    u32 temp_r0;
    u32 temp_r1;
    u32 var_r3;

    if (M2C_FIELD(&data_0213b890, u8 *, 0x25) == 1) {
        if (func_020d3dd0() == 1) {
            temp_r0 = (u32) (func_020fef58((0x80 - M2C_FIELD(&data_0213ae4c, u16 *, 4)) << 0xC,
                                           (0x50 - M2C_FIELD(&data_0213ae4c, u16 *, 6)) << 0xC));
            var_r3  = (u32) (temp_r0);
            if ((temp_r0 > 0xD000U) || ((u32) M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), u16 *, 0x20) > 0xD000U)) {
                var_r3 = (u32) ((u32) (u16) (var_r3 - 0x8000));
                M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), u16 *, 0x20) =
                    (u16) ((u16) (M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), u16 *, 0x20) - 0x8000));
            }
            temp_r0_2 = (s16) ((s16) ((s32) (M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), u16 *, 0x20) - var_r3) / 16));
            M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), s16 *, 0x3E) = (s16) (temp_r0_2);
            temp_r2 = (s16) (M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), s16 *, 0x3E));
            if ((s32) temp_r2 > 0) {
                if ((s32) temp_r2 > 0x200) {
                    M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), s16 *, 0x3E) = (s16) (0x200);
                }
            } else if ((s32) temp_r2 < -0x200) {
                M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), s16 *, 0x3E) = (s16) (-0x200);
            }
            temp_r1 = (u32) (temp_r0_2 + 0x10);
            if (temp_r1 > 0x20U) {
                func_020d3b28(temp_r0_2, temp_r1);
            } else {
                if (M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), s32 *, 0x30) != 5) {
                    func_020b7ef0();
                    M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), s32 *, 0x30) = (s32) (5);
                }
                M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), s32 *, 0x38) = (s32) (-0xA);
            }
            M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), u16 *, 0x20) = (u16) ((u16) temp_r0);
        } else {
            M2C_FIELD(&data_0213b890, u8 *, 0x25) = (u8) (0U);
            if (M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), s32 *, 0x30) != 5) {
                func_020b7ef0();
                M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), s32 *, 0x30) = (s32) (5);
            }
        }
    } else if (M2C_FIELD(&data_0213ae4c, u8 *, 2) != 0) {
        if (func_020d3dd0() == 1) {
            M2C_FIELD(&data_0213b890, u8 *, 0x25)                          = (u8) (1U);
            M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), u16 *, 0x20) = (u16) ((u16) func_020fef58(
                (0x80 - M2C_FIELD(&data_0213ae4c, u16 *, 4)) << 0xC, (0x50 - M2C_FIELD(&data_0213ae4c, u16 *, 6)) << 0xC));
            M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), s16 *, 0x3E) = (s16) (0);
        }
    } else {
        temp_r2_2 = (s16) (M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), s16 *, 0x3E));
        if (temp_r2_2 != 0) {
            if ((s32) temp_r2_2 > 0x10) {
                M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), s16 *, 0x3E) = (s16) ((s16) (temp_r2_2 - 0x10));
                func_020d3b28((s32) M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), s16 *, 0x3E), &data_0213b890);
            } else if ((s32) temp_r2_2 >= -0x10) {
                M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), s16 *, 0x3E) = (s16) (0);
            } else {
                M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), s16 *, 0x3E) = (s16) ((s16) (temp_r2_2 + 0x10));
                func_020d3b28((s32) M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), s16 *, 0x3E), &data_0213b890);
            }
        } else if (M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), s32 *, 0x30) != 5) {
            func_020b7ef0();
            M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), s32 *, 0x30) = (s32) (5);
        }
        M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), s32 *, 0x38) = (s32) (-0xA);
    }
    func_020d3d38();
}
}
