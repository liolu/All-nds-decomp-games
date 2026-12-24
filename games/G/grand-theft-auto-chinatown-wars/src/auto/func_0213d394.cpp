/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_021368d4(...);
s32 _s32_div_f(...);
u16 func_0213d394(void) {
    s32 sp0[2];
    u16 var_r1;
    s32 var_r2;
    u8 *var_r3;
    u8 temp_r0;

    func_021368d4((s32) sp0);
    var_r2 = (s32) (0);
    var_r1 = (u16) (0);
    var_r3 = (u8 *) (sp0);
    do {
        temp_r0 = (u8) (*var_r3);
        var_r2 += 1;
        var_r3 += 1;
        var_r1 += temp_r0;
    } while (var_r2 < 6);
    return (u16) ((u16) (((s32) ((s32) (u16) (7 * (u16) (var_r1 + *(s32 *) 0x027FFC3C))) % (s32) (0x14)) + 0xC8));
}
}
