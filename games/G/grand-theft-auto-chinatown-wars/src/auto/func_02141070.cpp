/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_021368d4(...);
s32 _u32_div_f(...);
s32 func_02141070(void) {
    s32 sp0[2];
    s32 var_r1;
    s32 var_r2;
    u8 *var_r3;
    u8 temp_r0;

    func_021368d4((s32) sp0);
    var_r2 = (s32) (0);
    var_r1 = (s32) (0);
    var_r3 = (u8 *) (sp0);
    do {
        temp_r0 = (u8) (*var_r3);
        var_r2 += 1;
        var_r3 += 1;
        var_r1 += temp_r0;
    } while (var_r2 < 6);
    return (s32) (((u32) (7 * (var_r1 + *(s32 *) 0x027FFC3C)) % (u32) (0x14)));
}
}
