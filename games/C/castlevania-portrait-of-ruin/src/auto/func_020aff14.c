/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0209dbf8();                            /* extern */
M2C_UNK func_020afef4();                            /* extern */
extern s32 data_021cd408;
extern s32 (*data_021cd40c)();

void func_020aff14(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((arg1 & 0x3F) == 0x11) {
        if (data_021cd408 != 0) {
            return;
        }
        var_r0 = 0;
        if (data_021cd40c != NULL) {
            var_r0 = data_021cd40c();
        }
        if (var_r0 != 0) {
            func_020afef4();
        }
        data_021cd408 = 1;
        return;
    }
    func_0209dbf8();
}
