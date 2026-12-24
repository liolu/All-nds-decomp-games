#include "m2c.h"

void func_02084d54();
void func_020852b0();
extern M2C_UNK data_020fe578;

s32 func_0200fc38(s32 arg0, s32 arg1) {
    s16 temp_r0_2;
    s16 temp_r0_3;
    s16 var_r0;
    s32 temp_r0;

    temp_r0_2 = M2C_FIELD(arg0, s16 *, 0x1A);
    if (temp_r0_2 == 0) {
        return (s32) temp_r0_2;
    }
    temp_r0 = 1 - arg1;
    if (temp_r0 != 0) {
        return temp_r0;
    }
    temp_r0_3 = M2C_FIELD(arg0, s16 *, 0x18);
    if (temp_r0_3 == 0) {
        func_02084d54(&data_020fe578, (s32) (s16) M2C_FIELD(arg0, s32 *, 0xA0), (s32) (s16) M2C_FIELD(arg0, s32 *, 0xA4), 0, 0,
                      0xC0, 0x100, 0, 0, 0xC0, 0x100, 0x1008, (s32) M2C_FIELD(arg0, s16 *, 0x10), 0xE, 0x7FFF, 0,
                      /* extra? */ -1);
        if ((M2C_FIELD(arg0, u8 *, 0x13) != 0) && (M2C_FIELD(arg0, u8 *, 0x12) != 0)) {
            M2C_FIELD((void *) 0x040004A8, s32 *, 0) = (s32) (0x6A400000 | ((u32) M2C_FIELD(arg0, u32 *, 0xA8) >> 3));
            M2C_FIELD((void *) 0x040004A8, u32 *, 4) = (u32) ((u32) M2C_FIELD(arg0, u32 *, 0xAC) >> 3);
            func_020852b0(&data_020fe578, 0, 0, 0xC0, 0x100, 0, 0, 0x60, 0x80, 0x80, 0x80, 0x60, 0x80, 0x1006, 0xF, 0xE,
                          /* extra? */ 0x7FFF, /* extra? */ 0);
        }
    } else if (temp_r0_3 == 1) {
        func_02084d54(&data_020fe578, (s32) (s16) M2C_FIELD(arg0, s32 *, 0xA0), (s32) (s16) M2C_FIELD(arg0, s32 *, 0xA4),
                      (s32) M2C_FIELD(arg0, s16 *, 0x42), (s32) M2C_FIELD(arg0, s16 *, 0x44), 0x80, 0x80, 0, 0, 0x80, 0x80,
                      0x1008, (s32) M2C_FIELD(arg0, s16 *, 0x10), 0xE, 0x7FFF, 0, /* extra? */ -1);
        if ((M2C_FIELD(arg0, u8 *, 0x13) != 0) && (M2C_FIELD(arg0, u8 *, 0x12) != 0)) {
            M2C_FIELD((void *) 0x040004A8, s32 *, 0) = (s32) (0x69B00000 | ((u32) M2C_FIELD(arg0, u32 *, 0xA8) >> 3));
            M2C_FIELD((void *) 0x040004A8, u32 *, 4) = (u32) ((u32) M2C_FIELD(arg0, u32 *, 0xAC) >> 3);
            func_020852b0(&data_020fe578, (s32) M2C_FIELD(arg0, s16 *, 0x42), (s32) M2C_FIELD(arg0, s16 *, 0x44), 0x80, 0x80,
                          0, 0, 0x40, 0x40, 0x40, 0x40, 0x40, 0x40, 0x1006, 0xF, 0xE, /* extra? */ 0x7FFF, /* extra? */ 0);
        }
    }
    M2C_FIELD(arg0, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, s16 *, 0x10) + 2);
    var_r0                       = M2C_FIELD(arg0, s16 *, 0x10);
    if ((s32) var_r0 > 0x1F) {
        var_r0                       = 0x1F;
        M2C_FIELD(arg0, s16 *, 0x10) = 0x1F;
    }
    return (s32) var_r0;
}
