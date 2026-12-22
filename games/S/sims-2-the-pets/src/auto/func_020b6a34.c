/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020b6a14();                            /* extern */
M2C_UNK func_020bcf78();                            /* extern */
extern s32 data_0213c0bc;
extern s32 (*data_0213c0c0)();

void func_020b6a34(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((arg1 & 0x3F) == 0x11) {
        if (data_0213c0bc != 0) {
            return;
        }
        var_r0 = 0;
        if (data_0213c0c0 != NULL) {
            var_r0 = data_0213c0c0();
        }
        if (var_r0 != 0) {
            func_020b6a14();
        }
        data_0213c0bc = 1;
        return;
    }
    func_020bcf78();
}
