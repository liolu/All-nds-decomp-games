/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0200b930();                         /* extern */
M2C_UNK func_02023cc0();                /* extern */
M2C_UNK func_0202612c();                            /* extern */
M2C_UNK func_020262f8();                     /* extern */
s32 func_0204fd64();                                /* extern */

void func_0204fce8(void) {
    s32 temp_r4;

    temp_r4 = func_0204fd64();
    func_0202612c();
    func_020262f8(0xFC);
    func_0200b930(0x10009);
    func_02023cc0(temp_r4, 0xFF);
}
