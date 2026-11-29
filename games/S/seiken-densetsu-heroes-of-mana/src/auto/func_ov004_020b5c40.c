#include "m2c.h"
extern void func_ov004_020b5bbc(s32 *, s32);
void func_ov004_020b5c40(s32 *arg0, s32 arg1) {
    s32 c, b, a;
    arg0[0] = 0;
    arg0[1] = 0;
    arg0[2] = 0;
    func_ov004_020b5bbc(&c, arg1);
    arg0[0] = c;
    func_ov004_020b5bbc(&b, arg1);
    arg0[1] = b;
    func_ov004_020b5bbc(&a, arg1);
    arg0[2] = a;
}
