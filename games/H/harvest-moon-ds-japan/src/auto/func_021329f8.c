/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02132d90();             /* extern */
M2C_UNK func_02132de0();    /* extern */
M2C_UNK func_02132e54();             /* extern */

void func_021329f8(M2C_UNK arg0, M2C_UNK arg1, void *arg2) {
    func_02132e54(arg2, arg0);
    M2C_FIELD(arg2, s8 *, 0xD) = 1;
    func_02132d90(arg2, arg1);
    func_02132de0(arg2, 0, 0);
    M2C_FIELD(arg2, s8 *, 0xC) = 0;
}
