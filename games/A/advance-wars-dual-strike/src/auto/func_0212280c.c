/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_021123f8();                            /* extern */
M2C_UNK func_021227ec();                            /* extern */
extern s32 (*data_022db580)();

void func_0212280c(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((arg1 & 0x3F) == 0x11) {
        var_r0 = 0;
        if (data_022db580 != NULL) {
            var_r0 = data_022db580();
        }
        if (var_r0 == 0) {
            return;
        }
        func_021227ec();
        return;
    }
    func_021123f8();
}
