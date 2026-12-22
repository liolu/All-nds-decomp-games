/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0207cecc();                            /* extern */
M2C_UNK func_02085134();                            /* extern */
extern s32 (*data_022701d4)();

void func_02085154(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((arg1 & 0x3F) == 0x11) {
        var_r0 = 0;
        if (data_022701d4 != NULL) {
            var_r0 = data_022701d4();
        }
        if (var_r0 == 0) {
            return;
        }
        func_02085134();
        return;
    }
    func_0207cecc();
}
