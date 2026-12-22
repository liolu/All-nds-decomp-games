/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020b82b8();                            /* extern */
M2C_UNK func_020be344();                            /* extern */
extern s32 data_0214d7e0;
extern s32 (*data_0214d7e4)();

void func_020be368(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((arg1 & 0x3F) == 0x11) {
        var_r0        = 1;
        data_0214d7e0 = 1;
        if (data_0214d7e4 != NULL) {
            var_r0 = data_0214d7e4();
        }
        if (var_r0 == 0) {
            return;
        }
        func_020be344();
        return;
    }
    func_020b82b8();
}
