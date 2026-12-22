/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0209dbf8();                            /* extern */
M2C_UNK func_020a72c4();                            /* extern */
extern s32 data_021cc7e0;
extern s32 (*data_021cc7e4)();

void func_020a734c(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((arg1 & 0x3F) == 0x11) {
        if (data_021cc7e0 != 0) {
            return;
        }
        var_r0        = 1;
        data_021cc7e0 = 1;
        if (data_021cc7e4 != NULL) {
            var_r0 = data_021cc7e4();
        }
        if (var_r0 == 0) {
            return;
        }
        func_020a72c4();
        return;
    }
    func_0209dbf8();
}
