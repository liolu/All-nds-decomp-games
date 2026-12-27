/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02145544();                            /* extern */
M2C_UNK func_0214c1c0();                            /* extern */
extern s32 data_022c4a60;
extern s32 (*data_022c4a64)();

void func_0214c210(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((arg1 & 0x3F) == 0x11) {
        var_r0        = 1;
        data_022c4a60 = 1;
        if (data_022c4a64 != NULL) {
            var_r0 = data_022c4a64();
        }
        if (var_r0 == 0) {
            return;
        }
        func_0214c1c0();
        return;
    }
    func_02145544();
}
