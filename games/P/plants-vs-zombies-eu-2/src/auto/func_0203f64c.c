/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02023f70();                    /* extern */

void func_0203f64c(s32 arg0, s32 arg1, s32 arg2) {
    if (arg1 == 0) {
        return;
    }
    func_02023f70(arg1, arg2);
    func_02023f70(arg1 + 0xC, arg2 + 0xC);
}
