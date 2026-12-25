/* compiler: 2.0/sp2p2 */
#include "m2c.h"

M2C_UNK func_020017a4();        /* extern */

void func_02024d50(s32 arg0) {
    M2C_UNK var_r2;
    s32 var_r0;
    s32 var_r1;

    var_r1 = *(u8 *) ((s8 *) arg0 + (*(volatile s32 *) 0x04000000 & 7));
    if (*(volatile s32 *) 0x04000000 & 8) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    if ((s32) var_r1 >= 8) {
        var_r1 -= 8;
    }
    func_020017a4(1, var_r1, var_r2);
}
