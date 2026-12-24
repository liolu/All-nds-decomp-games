#include "m2c.h"

s32 func_020536d4();
s32 func_0200e80c();
extern M2C_UNK data_020ea91c;

void func_02053a18(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0);
    temp_r0 = (s32) (arg1 - M2C_FIELD(arg0, s32 *, 8)) / temp_r5;
    if (*(s8 *) ((s8 *) M2C_FIELD(arg0, s32 *, 0xC) + temp_r0) == 0) {
        func_020536d4(0, &data_020ea91c);
        return;
    }
    func_0200e80c(arg1, 0, temp_r5);
    *(s8 *) ((s8 *) M2C_FIELD(arg0, s32 *, 0xC) + temp_r0) = 0;
}
