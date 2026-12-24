/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0201d5f4();
void func_02001870();
void func_0201d668(s32 *arg0) {
    s32 *sp0;
    s32 *var_r4;
    s32 temp_r5;
    s32 var_r6;
    var_r6 = 0;
    sp0    = arg0;
    var_r4 = arg0;
    do {
        temp_r5 = *var_r4;
        if (temp_r5 != 0) {
            if (temp_r5 != 0) {
                func_0201d5f4(temp_r5);
                func_02001870(temp_r5);
            }
            *var_r4 = 0;
        }
        var_r6 += 1;
        var_r4 = (s32 *) (((s8 *) var_r4) + 4);
    } while (var_r6 < 8);
    *((s8 *) (0x20 + ((s8 *) sp0))) = 0;
    sp0                             = (s32 *) (((s8 *) sp0) + 0x20);
}
