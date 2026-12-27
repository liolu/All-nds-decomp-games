/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02145544();                            /* extern */
M2C_UNK func_0214c8b0();                            /* extern */
extern s32 (*data_022c4a74)();

void func_0214c8d0(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((arg1 & 0x3F) == 0x11) {
        var_r0 = 0;
        if (data_022c4a74 != NULL) {
            var_r0 = data_022c4a74();
        }
        if (var_r0 == 0) {
            return;
        }
        func_0214c8b0();
        return;
    }
    func_02145544();
}
