/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020517c8();                            /* extern */
M2C_UNK func_02057920();                            /* extern */
extern s32 (*data_02163c74)();

void func_020517e8(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((arg1 & 0x3F) == 0x11) {
        var_r0 = 0;
        if (data_02163c74 != NULL) {
            var_r0 = data_02163c74();
        }
        if (var_r0 == 0) {
            return;
        }
        func_020517c8();
        return;
    }
    func_02057920();
}
