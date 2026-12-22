/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02061304();                            /* extern */
M2C_UNK func_02069024();                            /* extern */
extern s32 data_0219d300;
extern s32 (*data_0219d304)();

void func_02069064(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((arg1 & 0x3F) == 0x11) {
        var_r0        = 1;
        data_0219d300 = 1;
        if (data_0219d304 != NULL) {
            var_r0 = data_0219d304();
        }
        if (var_r0 == 0) {
            return;
        }
        func_02069024();
        return;
    }
    func_02061304();
}
