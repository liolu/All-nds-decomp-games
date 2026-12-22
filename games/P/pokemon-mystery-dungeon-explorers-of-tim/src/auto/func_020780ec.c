/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0206ec54();                            /* extern */
M2C_UNK func_02078054();                            /* extern */
extern s32 data_022bacc0;
extern s32 (*data_022bacc4)();

void func_020780ec(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((arg1 & 0x3F) == 0x11) {
        if (data_022bacc0 != 0) {
            return;
        }
        var_r0        = 1;
        data_022bacc0 = 1;
        if (data_022bacc4 != NULL) {
            var_r0 = data_022bacc4();
        }
        if (var_r0 == 0) {
            return;
        }
        func_02078054();
        return;
    }
    func_0206ec54();
}
