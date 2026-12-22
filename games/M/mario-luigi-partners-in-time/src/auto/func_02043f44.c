/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0203ae78();                            /* extern */
M2C_UNK func_02043f14();                            /* extern */
extern s32 (*data_02065734)();

void func_02043f44(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((arg1 & 0x3F) == 0x11) {
        var_r0 = 0;
        if (data_02065734 != NULL) {
            var_r0 = data_02065734();
        }
        if (var_r0 == 0) {
            return;
        }
        func_02043f14();
        return;
    }
    func_0203ae78();
}
