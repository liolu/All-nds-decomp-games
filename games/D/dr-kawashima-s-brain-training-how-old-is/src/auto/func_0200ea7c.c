/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02006f18();                            /* extern */
M2C_UNK func_0200ea20();                            /* extern */
extern s32 data_020d8c80;
extern s32 (*data_020d8c84)();

void func_0200ea7c(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((arg1 & 0x3F) == 0x11) {
        var_r0        = 1;
        data_020d8c80 = 1;
        if (data_020d8c84 != NULL) {
            var_r0 = data_020d8c84();
        }
        if (var_r0 == 0) {
            return;
        }
        func_0200ea20();
        return;
    }
    func_02006f18();
}
