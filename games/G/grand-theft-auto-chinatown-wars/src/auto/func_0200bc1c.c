/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02004948();
void func_020071b0();
extern M2C_UNK data_027e0118;

void *func_0200bc1c(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r1;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_r0 != 0) {
        func_02004948(temp_r0);
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_r1 != 0) {
        func_020071b0(M2C_FIELD(&data_027e0118, s32 *, 4), temp_r1);
        func_020071b0(M2C_FIELD(&data_027e0118, s32 *, 0), M2C_FIELD(arg0, s32 *, 0));
        func_02004948(M2C_FIELD(arg0, s32 *, 0));
        M2C_FIELD(arg0, s32 *, 0) = 0;
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r0_2 != 0) {
        func_02004948(temp_r0_2);
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
    return arg0;
}
