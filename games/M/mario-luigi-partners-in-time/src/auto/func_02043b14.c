/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0203ae78();                            /* extern */
M2C_UNK func_02043ad4();                            /* extern */
extern s32 data_02065720;
extern s32 (*data_02065724)();

void func_02043b14(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((arg1 & 0x3F) == 0x11) {
        var_r0        = 1;
        data_02065720 = 1;
        if (data_02065724 != NULL) {
            var_r0 = data_02065724();
        }
        if (var_r0 == 0) {
            return;
        }
        func_02043ad4();
        return;
    }
    func_0203ae78();
}
