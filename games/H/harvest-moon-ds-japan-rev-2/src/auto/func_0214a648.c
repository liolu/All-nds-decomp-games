/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02143660();                            /* extern */
M2C_UNK func_0214a5f8();                            /* extern */
extern s32 data_022c2f40;
extern s32 (*data_022c2f44)();

void func_0214a648(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((arg1 & 0x3F) == 0x11) {
        var_r0        = 1;
        data_022c2f40 = 1;
        if (data_022c2f44 != NULL) {
            var_r0 = data_022c2f44();
        }
        if (var_r0 == 0) {
            return;
        }
        func_0214a5f8();
        return;
    }
    func_02143660();
}
