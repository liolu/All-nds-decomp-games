/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020b6480();                            /* extern */
M2C_UNK func_020bcf78();                            /* extern */
extern s32 data_0213c0a0;
extern s32 (*data_0213c0a4)();

void func_020b64d0(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((arg1 & 0x3F) == 0x11) {
        if (data_0213c0a0 != 0) {
            return;
        }
        var_r0        = 1;
        data_0213c0a0 = 1;
        if (data_0213c0a4 != NULL) {
            var_r0 = data_0213c0a4();
        }
        if (var_r0 == 0) {
            return;
        }
        func_020b6480();
        return;
    }
    func_020bcf78();
}
