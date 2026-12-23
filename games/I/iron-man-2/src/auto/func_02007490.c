/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02167950();                            /* extern */
M2C_UNK func_02167970();                            /* extern */
M2C_UNK func_021679e0();                            /* extern */
M2C_UNK func_02167a00();                            /* extern */

void func_02007490(s32 arg0, s32 arg1) {
    if (arg0 == 0) {
        if (arg1 == 1) {
            func_02167970();
            return;
        }
        func_02167950();
        return;
    }
    if (arg1 == 1) {
        func_02167a00();
        return;
    }
    func_021679e0();
}
