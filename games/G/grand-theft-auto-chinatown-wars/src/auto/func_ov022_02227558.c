/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov022_0222758c();
void func_ov022_022275ec();
void func_ov022_02227558(s32 arg0) {
    s32 var_r4;
    s32 var_r6;
    s32 var_r4_2;
    var_r6 = 0;
    var_r4 = arg0;
    var_r4 = var_r4 + 0xC4;
    do {
        func_ov022_0222758c(var_r4);
        var_r4 += 0x1A4;
        var_r6 += 1;
    } while (4 > var_r6);
    var_r4_2 = 0;
    arg0     = arg0 + 0xC4;
    do {
        func_ov022_022275ec(arg0);
        var_r4_2 += 1;
        arg0 += 0x1A4;
    } while (var_r4_2 < 4);
}
