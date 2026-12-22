/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0200b888();            /* extern */

void func_0200b344(s32 arg0, s32 arg1, M2C_UNK arg2) {
    if (!(arg1 & 1)) {
        return;
    }
    if (arg0 > 0) {
        func_0200b888(6, arg2);
        return;
    }
    if (arg0 < 0) {
        func_0200b888(4, arg2);
        return;
    }
    func_0200b888(1, arg2);
}
