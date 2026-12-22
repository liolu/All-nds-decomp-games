/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02066ae4();                     /* extern */
M2C_UNK func_02066b60();                     /* extern */

void func_02056310(void *arg0, void *arg1) {
    func_02066b60(M2C_FIELD(arg0, s32 *, 4) + 0x28, M2C_FIELD(arg1, u8 *, 0));
    func_02066ae4(M2C_FIELD(arg0, s32 *, 4) + 0x28, M2C_FIELD(arg1, u8 *, 1));
}
