#include "m2c.h"

M2C_UNK func_02143fc8();                            /* extern */
M2C_UNK func_0214af30();                            /* extern */
extern s32 (*data_022cc640)();

void func_0214aeec(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((arg1 & 0x3F) == 0x11) {
        var_r0 = 0;
        if (data_022cc640 != NULL) {
            var_r0 = data_022cc640();
        }
        if (var_r0 == 0) {
            return;
        }
        func_0214af30();
        return;
    }
    func_02143fc8();
}
