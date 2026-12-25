/* compiler: 2.0/sp2p2 */
#include "m2c.h"

M2C_UNK func_0200180c();                          /* extern */

void func_02024d94(s32 arg0) {
    s32 var_r0;

    var_r0 = *(u8 *) ((s8 *) arg0 + (*(s32 *) 0x04001000 & 7));
    if ((s32) var_r0 >= 8) {
        var_r0 -= 8;
    }
    func_0200180c(var_r0);
}
