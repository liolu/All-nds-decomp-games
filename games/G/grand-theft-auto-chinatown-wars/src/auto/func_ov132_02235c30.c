/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 _s32_div_f();
void func_0200c408();
void func_0200c420();
void func_ov132_02235c30(void *arg0) {
    s32 temp_r0;
    s32 var_r1;
    s32 var_r6;
    s32 var_r7;
    void *var_r5;

    var_r5  = arg0;
    temp_r0 = _s32_div_f(M2C_FIELD(var_r5, s32 *, 0xE94), 0x60);
    var_r7  = 0x63;
    var_r1  = 0;
loop_1:
    if (temp_r0 == M2C_FIELD((var_r5 + var_r1), u8 *, 0xE88)) {
        var_r7 = var_r1 - M2C_FIELD(var_r5, s32 *, 0xE84);
    } else {
        var_r1 += 1;
        if (var_r1 < 5) {
            goto loop_1;
        }
    }
    var_r6 = 0;
    do {
        if ((var_r6 <= var_r7) && (var_r7 != 0x63)) {
            func_0200c408(M2C_FIELD(((void *) ((s8 *) var_r5 + var_r6 * 4)), s32 *, 0x588), 0x8D - var_r6 * 0xB, 0x7A);
            func_0200c420(M2C_FIELD(((void *) ((s8 *) var_r5 + var_r6 * 4)), s32 *, 0x588), 1);
        } else {
            func_0200c420(M2C_FIELD(((void *) ((s8 *) var_r5 + var_r6 * 4)), s32 *, 0x588), 0);
        }
        var_r6 += 1;
    } while (var_r6 < 5);
}
