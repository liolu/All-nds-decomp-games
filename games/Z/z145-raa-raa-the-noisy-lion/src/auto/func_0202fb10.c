/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02022100();                    /* extern */
M2C_UNK func_0202e5c4();                            /* extern */

void func_0202fb10(s32 arg0, s32 arg1) {
    func_0202e5c4();
    func_02022100(arg1 + 0x34, arg0 + 0x34);
    func_02022100(arg1 + 0x40, arg0 + 0x40);
    func_02022100(arg1 + 0x4C, arg0 + 0x4C);
}
