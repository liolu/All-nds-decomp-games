#include "m2c.h"

extern void *data_020eecb8;

void func_02074138(u32 arg0) {
    s32 var_r2;
    u8 var_r3;

    if (arg0 < 2U) {
        return;
    }
    var_r3 = 0;
    var_r2 = 0;
loop_3:
    var_r3 += ((struct {
                  u8 p[3];
                  u8 v[1];
              } *) (data_020eecb8))
                  ->v[(var_r2 * 4)];
    if ((u32) (u8) ((u8) (arg0 - 2) + M2C_FIELD(data_020eecb8, u8 *, 0x40)) < (u32) var_r3) {
        M2C_FIELD(data_020eecb8, s8 *, 0x3F) = var_r2;
        return;
    }
    var_r2 += 1;
    if ((s32) var_r2 >= 3) {
        return;
    }
    goto loop_3;
}
