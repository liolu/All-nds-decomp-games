/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0200870c(); /* extern */

void func_0203dd50(void) {
    s32 var_r10;
    s32 var_r9;

    var_r10 = 0;
    var_r9  = 8;
    do {
        func_0200870c(7, 0, 1, 1, var_r9, 0xB, 0, 0x516, 0, 8);
        var_r10 += 1;
        var_r9 += 3;
    } while (var_r10 < 2);
    func_0200870c(7, 1, 1, 1, 0xA, 0xC, 0, 0x518, 0, 8);
    func_0200870c(6, 1, 1, 1, 0xD, 0xC, 0, 0x517, 0, 8);
    func_0200870c(8, 2, 1, 1, 0x1A, 0xA, 0, 0x515, 0, 8);
    func_0200870c(8, 2, 1, 1, 0x1A, 0xB, 0, 0x515, 0, 8);
}
