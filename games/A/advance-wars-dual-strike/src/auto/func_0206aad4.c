/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0206b7b4();                     /* extern */
s32 func_0207e320();                                /* extern */
s32 func_0207e334();                                /* extern */
M2C_UNK func_0207fec4();            /* extern */

void func_0206aad4(void) {
    s32 var_r0;

    if (func_0207e334() == 1) {
        if (func_0207e320() == 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        if (var_r0 != 1) {
            return;
        }
        func_0207fec4(0x12, 0);
        return;
    }
    func_0206b7b4(0);
}
