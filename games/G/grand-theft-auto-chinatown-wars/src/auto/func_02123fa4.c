/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_021238e8();
s32 func_02123fa4(s32 arg0) {
    s32 var_r4;
    s32 var_r6;
    var_r6 = 0;
    if (((s32) (*((s32 *) (((s8 *) arg0) + 0x480)))) > 0) {
        var_r4 = arg0;
        do {
            func_021238e8(arg0, *((s32 *) (((s8 *) var_r4) + 0x84)));
            var_r4 += 4;
            var_r6 += 1;
        } while (var_r6 < ((s32) (*((s32 *) (((s8 *) arg0) + 0x480)))));
    }
    *((s32 *) (((s8 *) arg0) + 0x480)) = 0;
    return 0x480;
}
