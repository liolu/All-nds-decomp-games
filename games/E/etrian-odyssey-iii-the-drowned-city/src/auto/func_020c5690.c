/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0204c4f8();                     /* extern */
M2C_UNK func_0204c750();                     /* extern */
M2C_UNK func_0204c840();             /* extern */

void func_020c5690(void *arg0, s8 arg1, M2C_UNK arg2) {
    M2C_FIELD(arg0, s8 *, 0x299) = arg1;
    func_0204c840(1, arg0 + 0x299);
    func_0204c750(arg2);
    func_0204c4f8(0);
}
