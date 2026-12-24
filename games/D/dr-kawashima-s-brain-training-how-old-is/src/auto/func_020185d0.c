/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02006f18();                            /* extern */
M2C_UNK func_020185b4();                            /* extern */
extern s32 (*data_020da100)();

void func_020185d0(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((arg1 & 0x3F) == 0x11) {
        var_r0 = 0;
        if (data_020da100 != NULL) {
            var_r0 = data_020da100();
        }
        if (var_r0 == 0) {
            return;
        }
        func_020185b4();
        return;
    }
    func_02006f18();
}
