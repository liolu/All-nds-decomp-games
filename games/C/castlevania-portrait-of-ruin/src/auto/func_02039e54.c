/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0200870c(); /* extern */

void func_02039e54(void) {
    s32 temp_r1;
    s32 var_r6;
    s32 var_r9;

    var_r9 = 0;
    do {
        func_0200870c(0, (var_r9 + 6) * 8, 0x68, 8, 0x30, (var_r9 + 4) * 8, 0, (s32) (u16) (var_r9 + 0x594), 0, 0xC);
        var_r9 += 1;
    } while (var_r9 < 7);
    var_r6 = 0;
    do {
        temp_r1 = (var_r6 + 0xD) * 8;
        func_0200870c(0, temp_r1, 0x30, 8, 0x30, temp_r1, 0, (s32) (u16) (var_r6 + 0x591), 0, 0xC);
        var_r6 += 1;
    } while (var_r6 < 3);
    func_0200870c(0x1C, 6, 4, 1, 0xE, 0x11, 0, 0x567, 0, 8);
}
