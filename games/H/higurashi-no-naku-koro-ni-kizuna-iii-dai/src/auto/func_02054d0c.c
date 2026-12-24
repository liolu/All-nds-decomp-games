#include "m2c.h"

void func_02054d8c();
void func_020548f8();
void func_02054d0c(void *arg0) {
    s32 temp_r1;
    s32 temp_r4;
    s32 var_r5;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x34);
    temp_r4 = M2C_FIELD(arg0, s32 *, 0);
    if ((temp_r1 != 0) && (temp_r4 != 0)) {
        func_02054d8c(temp_r4, temp_r1);
    }
    var_r5 = 0;
    do {
        if (((struct {
                u8 p[0x3C];
                struct {
                    s32 v;
                    u8 q[4];
                } e[1];
            } *) (arg0))
                ->e[var_r5]
                .v != 0) {
            func_020548f8(arg0, var_r5);
        }
        var_r5 += 1;
    } while ((u32) var_r5 < 4U);
    func_02054d8c(temp_r4, arg0);
}
