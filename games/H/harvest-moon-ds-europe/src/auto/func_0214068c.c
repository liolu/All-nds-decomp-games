#include "m2c.h"

M2C_UNK func_021399f8();                            /* extern */
M2C_UNK func_021406d0();                            /* extern */
extern s32 (*data_022c1a40)();

void func_0214068c(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((arg1 & 0x3F) == 0x11) {
        var_r0 = 0;
        if (data_022c1a40 != NULL) {
            var_r0 = data_022c1a40();
        }
        if (var_r0 == 0) {
            return;
        }
        func_021406d0();
        return;
    }
    func_021399f8();
}
