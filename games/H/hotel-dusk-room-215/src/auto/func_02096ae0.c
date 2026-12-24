#include "m2c.h"
void func_02096ae0(s32 arg0, s32 arg1, s32 arg2, s16 arg3, s16 arg4, s16 arg5, s16 arg6, s32 arg7, u32 arg8, u32 arg9) {
    f32 var_r0;
    s32 temp_r8;
    s32 var_r5;
    u16 temp_r0_2;
    u16 temp_r6;
    u32 var_r1;
    u32 var_ip;
    s8 *temp_r0;
    s8 *temp_r4;

    if (arg1 != 0) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    temp_r0 = arg0 + (var_r5 * 2);
    var_ip  = (u32) (arg8);
    var_r1  = (u32) (arg9);
    if (arg2 > (s32) M2C_FIELD(temp_r0, s16 *, 4)) {
        return;
    }
    if (arg2 < 0) {
        return;
    }
    temp_r8 = ((struct {
                  u8 p[0x20];
                  s32 v[1];
              } *) (arg0))
                  ->v[var_r5];
    if (temp_r8 == 0) {
        return;
    }
    temp_r4                                 = temp_r8 + (arg2 << 5);
    M2C_FIELD(temp_r4, s16 *, 4)            = (s16) (arg3);
    *(s16 *) ((s8 *) temp_r8 + (arg2 << 5)) = M2C_FIELD(temp_r4, s16 *, 4);
    M2C_FIELD(temp_r4, s16 *, 6)            = (s16) (arg4);
    M2C_FIELD(temp_r4, s16 *, 2)            = (s16) (arg4);
    M2C_FIELD(temp_r4, s16 *, 8)            = (s16) (arg5);
    M2C_FIELD(temp_r4, s16 *, 0xA)          = (s16) (arg6);
    temp_r0_2                               = (u16) (M2C_FIELD(temp_r0, u16 *, 8));
    if (var_r1 > (u32) temp_r0_2) {
        var_r1 = (u32) ((u32) temp_r0_2);
    }
    if (var_ip > var_r1) {
        var_ip = (u32) (0);
        var_r1 = (u32) (0);
    }
    M2C_FIELD(temp_r4, s16 *, 0xC) = (s16) ((s16) var_ip);
    M2C_FIELD(temp_r4, s16 *, 0xE) = (s16) ((s16) var_r1);
    if ((var_ip == 0) && (var_r1 == 0)) {
        M2C_FIELD(temp_r4, f32 *, 0x10) = (f32) ((f32) ((f32) (arg5 - arg3) / (f32) ((struct {
                                                                                  u8 p[8];
                                                                                  u16 v[1];
                                                                              } *) (arg0))
                                                                                  ->v[var_r5]));
        M2C_FIELD(temp_r4, f32 *, 0x14) = (f32) (((f32) ((f32) (arg6 - arg4) / (f32) ((struct {
                                                                                   u8 p[8];
                                                                                   u16 v[1];
                                                                               } *) (arg0))
                                                                                   ->v[var_r5])));
    } else {
        temp_r6                         = (u16) (var_r1 - var_ip);
        M2C_FIELD(temp_r4, f32 *, 0x10) = (f32) ((f32) ((f32) (arg5 - arg3) / (f32) temp_r6));
        M2C_FIELD(temp_r4, f32 *, 0x14) = (f32) (((f32) ((f32) (arg6 - arg4) / (f32) temp_r6)));
    }
    M2C_FIELD(temp_r4, s32 *, 0x18) = arg7;
    M2C_FIELD(temp_r4, s16 *, 0x1C) = (s16) (-1);
}
