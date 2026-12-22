/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0203888c();                            /* extern */
M2C_UNK func_02054390();                            /* extern */
M2C_UNK func_020543dc();                            /* extern */
M2C_UNK func_020546f4();                            /* extern */
M2C_UNK func_0205471c();                            /* extern */
M2C_UNK func_02054744();                            /* extern */
M2C_UNK func_02054758();                            /* extern */
M2C_UNK func_0205476c();                            /* extern */
M2C_UNK func_02054780();                            /* extern */
M2C_UNK func_02054794();                            /* extern */
M2C_UNK func_020547a8();                            /* extern */

void func_0204ad50(void) {
    func_0203888c();
    func_020543dc();
    *(s32 *) 0x04001000 &= ~0x10000;
    func_020547a8();
    func_02054794();
    func_02054780();
    func_0205476c();
    func_02054758();
    func_02054744();
    func_0205471c();
    func_020546f4();
    func_02054390();
    *(M2C_UNK *) 0x04001000 = (s32) (*(M2C_UNK *) 0x04001000 | 0x10000);
}
