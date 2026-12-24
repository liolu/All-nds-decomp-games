/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_ov001_0220147c(u8 *arg0, s32 *arg1, s32 *arg2) {
    s32 new_var3;
    int new_var2;
    u16 *temp_r2;
    int new_var4;
    u16 temp_r4;
    u32 new_var;
    u16 temp_r5;
    u16 temp_r5_2;
    u16 temp_r6;
    long var_r3;
    u8 *var_r4;
    u8 temp_r1;
    var_r3   = 0;
    *arg1    = (s32) ((u16) (((u8) (((s32) (*((u16 *) (((s8 *) arg0) + 0)))) >> 8)) |
                          (((*((u16 *) (((s8 *) arg0) + 0))) << 8) & 0xFF00)));
    temp_r6  = *((u16 *) (((s8 *) arg0) + 2));
    new_var4 = 1;
    temp_r4  = 8;
    temp_r4  = ((temp_r6 << temp_r4) & 0xFF00) | ((u8) ((((s32) temp_r6) >> 1) >> 7));
    *arg2    = (s32) temp_r4;
    new_var2 = 8;
    temp_r2  = (arg0 + 6) + temp_r4;
    new_var  = (u32) temp_r2;
    var_r4   = arg0;
    temp_r5  = *((u16 *) (((s8 *) arg0) + 0));
    if (((u32) arg0) < new_var) {
        do {
            temp_r1 = *var_r4;
            var_r4 += new_var4;
            var_r3 += temp_r1;
        } while (((u32) var_r4) < new_var);
    }
    temp_r5_2 = *temp_r2;
    new_var3  = (s32) temp_r5_2;
    temp_r5   = var_r3;
    if (((u16) ((0xFF00 & (temp_r5_2 << new_var2)) | ((u8) (new_var3 >> 8)))) != temp_r5) {
        return (void *) 0;
    }
    return arg0 - (-6);
}
