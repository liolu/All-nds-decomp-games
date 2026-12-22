/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0206ba00();                    /* extern */
s32 func_0206ed80();                             /* extern */

void func_0206ee48(s32 arg0) {
    s32 temp_r0;

    func_0206ba00(arg0 + 0x28, 0xF4240);
    func_0206ba00(arg0 + 0x38, 0xF4240);
    func_0206ba00(arg0 + 0x40, 0xF4240);
    temp_r0 = func_0206ed80(arg0);
    if (temp_r0 == 0) {
        return;
    }
    func_0206ba00(temp_r0 + 0x20, 0xF4240);
    func_0206ba00(temp_r0 + 0x38, 0xF4240);
    func_0206ba00(temp_r0 + 0x48, 0xF4240);
}
