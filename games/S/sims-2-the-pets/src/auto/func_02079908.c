/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020ad264();                /* extern */

void func_02079908(s32 arg0, s32 arg1, M2C_UNK arg2) {
    if (arg1 < 0) {
        return;
    }
    if (arg1 >= 6) {
        return;
    }
    func_020ad264((arg1 * 0x660) + (arg0 + 0x190C), arg2);
}
