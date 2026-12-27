/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02132de0();    /* extern */
M2C_UNK func_02132e54();             /* extern */

void func_02132a50(M2C_UNK arg0, void *arg1) {
    func_02132e54(arg1, arg0);
    M2C_FIELD(arg1, s8 *, 0xD) = 0;
    func_02132de0(arg1, 0, 0);
    M2C_FIELD(arg1, s8 *, 0xC) = 0;
}
