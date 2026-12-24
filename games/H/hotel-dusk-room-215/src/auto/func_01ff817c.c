#include "m2c.h"

typedef struct {
    s32 w[3];
} Copy12;

void func_01ff8920();
void func_020bd074();
s32 func_020bd2b8();
s32 func_01ff820c();
s32 func_01ff817c(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 sp0[3];

    func_01ff8920(spC, arg1, arg0);
    *(Copy12 *) sp24 = *(Copy12 *) spC;
    func_01ff8920(sp0, arg2, arg0);
    *(Copy12 *) sp18 = *(Copy12 *) sp0;
    func_020bd074(sp24, sp24);
    func_020bd074(sp18, sp18);
    if (func_01ff820c(0x1000 - func_01ff820c(func_020bd2b8(sp24, sp18))) < 0x10) {
        return 1;
    }
    return 0;
}
