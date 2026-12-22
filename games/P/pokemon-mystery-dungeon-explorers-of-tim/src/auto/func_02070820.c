/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0206d200();                /* extern */
M2C_UNK func_0206fcc8();                            /* extern */
M2C_UNK func_0206fcdc();                            /* extern */

void func_02070820(s32 arg0, s32 arg1, s32 arg2) {
    func_0206fcdc();
    M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x3C) = arg2;
    func_0206d200(arg0 + 0x3C + (arg1 * 4), 4);
    func_0206fcc8();
}
