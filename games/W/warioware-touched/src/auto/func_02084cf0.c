/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0207cecc();                            /* extern */
M2C_UNK func_02084ccc();                            /* extern */
extern s32 data_022701c0;
extern s32 (*data_022701c4)();

void func_02084cf0(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((arg1 & 0x3F) == 0x11) {
        var_r0        = 1;
        data_022701c0 = 1;
        if (data_022701c4 != NULL) {
            var_r0 = data_022701c4();
        }
        if (var_r0 == 0) {
            return;
        }
        func_02084ccc();
        return;
    }
    func_0207cecc();
}
