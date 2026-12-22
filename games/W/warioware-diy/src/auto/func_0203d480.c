/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_0203d480(u8 *arg0, u32 arg1, u32 arg2) {
    if ((u32) *arg0 < arg1) {
        *arg0 = (u8) arg1;
    }
    if ((u32) *arg0 > arg2) {
        *arg0 = (u8) arg2;
    }
}
