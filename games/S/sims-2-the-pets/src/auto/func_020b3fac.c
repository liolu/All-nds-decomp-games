/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020cecb4();                 /* extern */
M2C_UNK func_020cecc4();                 /* extern */
M2C_UNK func_020cecd4();                 /* extern */
M2C_UNK func_020cece4();                 /* extern */

void func_020b3fac(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
    func_020cece4(arg0 + 0x84, arg1 * 4);
    func_020cecb4(arg0 + 0x84, arg1 * 6);
    func_020cecd4(arg0 + 0x84, arg1);
    func_020cecc4(arg0 + 0x84, arg1 << 6);
}
