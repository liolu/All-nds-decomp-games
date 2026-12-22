/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02004a24();                            /* extern */
M2C_UNK func_0200bdf8();                            /* extern */
extern s32 data_02094c20;
extern s32 (*data_02094c24)();

void func_0200be90(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((arg1 & 0x3F) == 0x11) {
        if (data_02094c20 != 0) {
            return;
        }
        var_r0        = 1;
        data_02094c20 = 1;
        if (data_02094c24 != NULL) {
            var_r0 = data_02094c24();
        }
        if (var_r0 == 0) {
            return;
        }
        func_0200bdf8();
        return;
    }
    func_02004a24();
}
