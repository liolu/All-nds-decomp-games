/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02006f18();
void func_02007238(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r1;
    s32 var_r5;

    var_r5 = 0;
    do {
        if (var_r5 != arg0) {
            temp_r1 = *((s32 *) ((s8 *) (s32 *) 0x040000B8 + var_r5 * 0xC));
            if (temp_r1 & 0x80000000) {
                temp_r0 = temp_r1 & 0x38000000;
                if ((temp_r0 != arg1) && ((temp_r0 != 0x08000000) || (arg1 != 0x10000000)) &&
                    ((temp_r0 != 0x10000000) || (arg1 != 0x08000000)) &&
                    ((temp_r0 == 0x18000000) || (temp_r0 == 0x20000000) || (temp_r0 == 0x28000000) ||
                     (temp_r0 == 0x30000000) || (temp_r0 == 0x38000000) || (temp_r0 == 0x08000000) ||
                     (temp_r0 == 0x10000000))) {
                    func_02006f18(temp_r0);
                }
            }
        }
        var_r5 += 1;
    } while (var_r5 < 3);
}
