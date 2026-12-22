/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02004a24();                            /* extern */
M2C_UNK func_0200c2e8();                            /* extern */
extern s32 data_02094c3c;
extern s32 (*data_02094c40)();

void func_0200c308(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((arg1 & 0x3F) == 0x11) {
        if (data_02094c3c != 0) {
            return;
        }
        var_r0 = 0;
        if (data_02094c40 != NULL) {
            var_r0 = data_02094c40();
        }
        if (var_r0 != 0) {
            func_0200c2e8();
        }
        data_02094c3c = 1;
        return;
    }
    func_02004a24();
}
