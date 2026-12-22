/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0205128c();                            /* extern */
M2C_UNK func_02057920();                            /* extern */
extern s32 data_02163c60;
extern s32 (*data_02163c64)();

void func_020512d0(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((arg1 & 0x3F) == 0x11) {
        var_r0        = 1;
        data_02163c60 = 1;
        if (data_02163c64 != NULL) {
            var_r0 = data_02163c64();
        }
        if (var_r0 == 0) {
            return;
        }
        func_0205128c();
        return;
    }
    func_02057920();
}
