/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_021123f8();                            /* extern */
M2C_UNK func_0211a8f8();                            /* extern */
extern s32 data_022da980;
extern s32 (*data_022da984)();

void func_0211a938(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((arg1 & 0x3F) == 0x11) {
        var_r0        = 1;
        data_022da980 = 1;
        if (data_022da984 != NULL) {
            var_r0 = data_022da984();
        }
        if (var_r0 == 0) {
            return;
        }
        func_0211a8f8();
        return;
    }
    func_021123f8();
}
