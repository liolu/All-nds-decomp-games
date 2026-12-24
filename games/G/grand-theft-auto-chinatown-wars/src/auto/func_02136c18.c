/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02136a60();
void func_02136c18(s32 arg0, s32 arg1) {
    s32 var_r6;
    s32 temp_r0_2;
    s32 temp_r0;
    s32 *var_r4;

    var_r4 = (s32 *) 0x040000B8;
    var_r6 = 0;
    do {
        if (var_r6 != arg0) {
            temp_r0 = *var_r4;
            if (0x80000000 & temp_r0) {
                temp_r0_2 = temp_r0 & 0x38000000;
                if ((temp_r0_2 != arg1) && ((temp_r0_2 != 0x08000000) || (arg1 != 0x10000000)) &&
                    ((temp_r0_2 != 0x10000000) || (arg1 != (0x10000000U >> 1))) &&
                    ((temp_r0_2 == 0x18000000) || (temp_r0_2 == 0x20000000) || (temp_r0_2 == 0x28000000) ||
                     (temp_r0_2 == 0x30000000) || (temp_r0_2 == 0x38000000) || (temp_r0_2 == 0x08000000) ||
                     (temp_r0_2 == 0x10000000))) {
                    func_02136a60(temp_r0_2);
                }
            }
        }
        var_r6 += 1;
        var_r4 = (s32 *) ((s8 *) var_r4 + 0xC);
    } while (var_r6 < 3);
}
