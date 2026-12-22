/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0204c4f8();                     /* extern */
M2C_UNK func_0204c750();                     /* extern */
M2C_UNK func_0204c840();             /* extern */

void func_020c5938(void *arg0, s32 arg1, M2C_UNK arg2) {
    M2C_FIELD(arg0, s32 *, 0xD0) = arg1;
    func_0204c840(4, arg0 + 0xD0);
    func_0204c750(arg2);
    func_0204c4f8(0);
}
