/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02007870();                     /* extern */
s32 func_020078c0();                                /* extern */
M2C_UNK func_02007934();                     /* extern */
M2C_UNK func_02023f44();                      /* extern */

void func_0200660c(void *arg0) {
    if (func_020078c0() == 0) {
        func_02023f44(arg0);
        return;
    }
    func_02007934(0);
    func_02007870(0);
    M2C_FIELD(arg0, s16 *, 0x64) = 0x100;
    M2C_FIELD(arg0, s16 *, 0x66) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
}
