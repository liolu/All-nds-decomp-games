/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020a8050();                            /* extern */
M2C_UNK func_020ab0fc();                            /* extern */
extern s32 (*data_020e34b4)();

void func_020ab11c(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((arg1 & 0x3F) == 0x11) {
        var_r0 = 0;
        if (data_020e34b4 != NULL) {
            var_r0 = data_020e34b4();
        }
        if (var_r0 == 0) {
            return;
        }
        func_020ab0fc();
        return;
    }
    func_020a8050();
}
