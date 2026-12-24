/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov097_0222cf28();
void func_ov097_0222cefc(void *arg0, s32 arg1, unsigned char arg2) {
    s32 sp0;
    s32 var_r4;
    void *var_r5;
    sp0    = arg2;
    var_r4 = 0;
    if (((s32) (*((s32 *) (0x1C + ((s8 *) arg0))))) > 0) {
        var_r5 = arg0 + 0x3C;
        do {
            func_ov097_0222cf28((s32) var_r5, arg1, sp0);
            var_r4 += 1;
            var_r5 += 0xA4;
        } while (var_r4 < ((s32) (*((s32 *) (((s8 *) arg0) + 0x1C)))));
    }
}
