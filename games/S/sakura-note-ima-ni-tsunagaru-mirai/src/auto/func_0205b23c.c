#include "m2c.h"

typedef struct {
    s32 w[3];
} Copy12;

void func_0205881c();
s32 func_0200978c();
M2C_UNK func_0205ab40();         /* extern */

s32 func_0205b23c(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 sp0[3];

    func_0205881c(arg2, sp18);
    func_0205ab40(arg0, arg1, sp24);
    *(Copy12 *) sp0 = *(Copy12 *) sp18;
    *(Copy12 *) spC = *(Copy12 *) sp24;
    return (s32) (u16) (func_0200978c(M2C_FIELD(sp0, s32 *, 4) - M2C_FIELD(spC, s32 *, 4), M2C_FIELD(sp0, s32 *, 0) - M2C_FIELD(spC, s32 *, 0)) - 0x4000);
}
