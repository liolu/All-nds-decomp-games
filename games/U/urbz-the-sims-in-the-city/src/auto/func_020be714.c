/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020b82b8();                            /* extern */
M2C_UNK func_020be6f4();                            /* extern */
extern s32 (*data_0214d7f4)();

void func_020be714(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((arg1 & 0x3F) == 0x11) {
        var_r0 = 0;
        if (data_0214d7f4 != NULL) {
            var_r0 = data_0214d7f4();
        }
        if (var_r0 == 0) {
            return;
        }
        func_020be6f4();
        return;
    }
    func_020b82b8();
}
