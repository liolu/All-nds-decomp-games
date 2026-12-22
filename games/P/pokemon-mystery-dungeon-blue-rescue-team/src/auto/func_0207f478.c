/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0207800c();                            /* extern */
M2C_UNK func_0207f418();                            /* extern */
extern s32 data_02137cc0;
extern s32 (*data_02137cc4)();

void func_0207f478(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((arg1 & 0x3F) == 0x11) {
        var_r0        = 1;
        data_02137cc0 = 1;
        if (data_02137cc4 != NULL) {
            var_r0 = data_02137cc4();
        }
        if (var_r0 == 0) {
            return;
        }
        func_0207f418();
        return;
    }
    func_0207800c();
}
