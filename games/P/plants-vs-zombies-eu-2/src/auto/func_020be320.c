/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0202abac();                         /* extern */

void func_020be320(s32 arg0, void *arg1) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg1, s32 *, 0x54);
    if (temp_r1 == 0) {
        func_0202abac(arg0 + 0x22C);
        return;
    }
    if (temp_r1 == 1) {
        func_0202abac(arg0 + 0xEC);
        return;
    }
    func_0202abac(arg0 + 0x18C);
}
