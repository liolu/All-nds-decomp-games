/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0206e764();
s32 func_0202cab4();
void func_0202ae20();
s32 func_0202add4();
s32 func_0202ac30(s32 arg0, s32 arg1) {
    s32 sp0[4];
    s32 temp_r4;

    temp_r4 = func_0206e764();
    if (arg1 != 0) {
        return 0;
    }
    if ((M2C_FIELD(temp_r4, u16 *, 4) == 1) && (func_0202cab4() == 0)) {
        func_0202ae20(arg0, &sp0[2]);
        M2C_FIELD(sp0, u16 *, 4) = M2C_FIELD(temp_r4, u16 *, 0);
        (*(s16 *) sp0)           = (s16) M2C_FIELD(sp0, s16 *, 4);
        M2C_FIELD(sp0, u16 *, 6) = M2C_FIELD(temp_r4, u16 *, 2);
        M2C_FIELD(sp0, s16 *, 2) = (s16) M2C_FIELD(sp0, s16 *, 6);
        return func_0202add4(sp0, &sp0[2]);
    }
    return 0;
}
