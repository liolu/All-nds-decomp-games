/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02143660();                            /* extern */
M2C_UNK func_0214ace4();                            /* extern */
extern s32 (*data_022c2f54)();

void func_0214ad04(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((arg1 & 0x3F) == 0x11) {
        var_r0 = 0;
        if (data_022c2f54 != NULL) {
            var_r0 = data_022c2f54();
        }
        if (var_r0 == 0) {
            return;
        }
        func_0214ace4();
        return;
    }
    func_02143660();
}
