/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_02111338(...);
void func_0211b8dc(...);
void func_021154fc(...);
extern M2C_UNK data_0216ede4;

s32 func_0211b748(s32 arg0, s32 arg1, s32 *arg2) {
    s32 sp4[1];
    s32 sp0[1];
    s32 temp_r0;

    (*(s32 *) sp4) = 0;
    (*(s32 *) sp0) = 0;
    temp_r0        = (s32) (func_02111338(arg1, 0, (s32) sp4, (s32) sp0));
    if (temp_r0 == -1) {
        func_0211b8dc(arg0, 5, (s32) &data_0216ede4);
        func_021154fc(arg0, 3, 1);
        return (s32) (3);
    }
    if (temp_r0 > 0) {
        if ((*(s32 *) sp0) != 0) {
            *arg2 = 4;
            return (s32) (0);
        }
        if ((*(s32 *) sp4) != 0) {
            *arg2 = 3;
            return (s32) (0);
        }
    }
    *arg2 = 0;
    return (s32) (0);
}
}
