/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

void func_0201e218();
void func_0201e7ac();
void func_020271a0();
void func_0201e1ac(void *arg0) {
    s32 *var_r6;

    while ((s32) M2C_FIELD(arg0, s32 *, 0xC) > 0) {
        var_r6 = M2C_FIELD(arg0, s32 **, 0);
        if (*var_r6 == 0) {
            var_r6 = NULL;
        }
        func_0201e218((s8 *) var_r6 + 0x10);
        func_0201e218(var_r6);
        M2C_FIELD(var_r6, s32 *, 0x2C) = 0;
        if (var_r6 != 0) {
            func_0201e7ac((s8 *) var_r6 + 0x30);
            func_0201e7ac((s8 *) var_r6 + 0x20);
            func_020271a0(var_r6);
        }
    }
}
