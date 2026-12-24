#include "m2c.h"

s32 func_020536d4();
void func_02054d8c();
extern M2C_UNK data_020eaa90;
extern M2C_UNK data_020eaaac;

s32 func_020548f8(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r1;
    void *temp_r1_2;

    if ((u32) arg1 >= 4U) {
        return func_020536d4(0, &data_020eaa90);
    }
    temp_r1 = M2C_FIELD((arg0 + (arg1 * 8)), s32 *, 0x3C);
    if (temp_r1 == 0) {
        return func_020536d4(0, &data_020eaaac);
    }
    temp_r0 = *(M2C_UNK *) arg0;
    if (temp_r0 != 0) {
        func_02054d8c(temp_r0, temp_r1);
    }
    ((struct {
        u8 p[0x38];
        struct {
            s32 v;
            u8 q[4];
        } e[1];
    } *) (arg0))
        ->e[arg1]
        .v = -1;
    ((struct {
        u8 p[0x3C];
        struct {
            s32 v;
            u8 q[4];
        } e[1];
    } *) (arg0))
        ->e[arg1]
        .v = 0;
    return 0;
}
