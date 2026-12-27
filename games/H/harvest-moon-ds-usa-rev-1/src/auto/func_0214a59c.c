#include "m2c.h"

M2C_UNK func_02143fc8();                            /* extern */
M2C_UNK func_0214a5fc();                            /* extern */
extern s32 data_022cc620;
extern s32 (*data_022cc624)();

void func_0214a59c(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((arg1 & 0x3F) == 0x11) {
        var_r0        = 1;
        data_022cc620 = 1;
        if (data_022cc624 != NULL) {
            var_r0 = data_022cc624();
        }
        if (var_r0 == 0) {
            return;
        }
        func_0214a5fc();
        return;
    }
    func_02143fc8();
}
