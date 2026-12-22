/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0200bdec();                                /* extern */
M2C_UNK func_0200c0e8();                         /* extern */
M2C_UNK func_0200cec4();       /* extern */
M2C_UNK func_02111960();                /* extern */

void func_0200bc34(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;

    temp_r0 = func_0200bdec();
    func_02111960(temp_r0, arg2);
    func_0200cec4(temp_r0, arg1, arg2);
    func_0200c0e8(temp_r0);
}
