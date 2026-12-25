/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02006c24();
void func_02006fec(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r4;

    var_r4 = 0;
    do {
        if (var_r4 != arg0) {
            temp_r0 = *((s32 *) ((s8 *) (s32 *) 0x040000B8 + var_r4 * 0xC));
            if ((temp_r0 & 0x80000000) && (temp_r0_2 = temp_r0 & 0x38000000, (temp_r0_2 != arg1))) {
                if ((temp_r0_2 == 0x08000000) && (arg1 == 0x10000000)) {

                } else if ((temp_r0_2 == 0x10000000) && (arg1 == 0x08000000)) {

                } else if ((temp_r0_2 != 0x18000000) && (temp_r0_2 != 0x20000000) && (temp_r0_2 != 0x28000000) &&
                           (temp_r0_2 != 0x30000000) && (temp_r0_2 != 0x38000000) && (temp_r0_2 != 0x08000000) &&
                           (temp_r0_2 != 0x10000000)) {

                } else {
                    func_02006c24();
                }
            }
        }
        var_r4 += 1;
    } while (var_r4 < 3);
}
