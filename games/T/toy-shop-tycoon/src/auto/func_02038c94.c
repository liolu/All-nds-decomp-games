/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

s32 func_0201f654();
void func_02038c58();
void func_02038c94(void *arg0) {
    s32 var_r1;

    while ((s32) M2C_FIELD(arg0, s32 *, 0x128) > 0) {
        var_r1 = func_0201f654(arg0 + 0x11C);
        if (var_r1 != 0) {
            var_r1 -= 0x10;
        }
        func_02038c58(arg0, var_r1);
    }
}
