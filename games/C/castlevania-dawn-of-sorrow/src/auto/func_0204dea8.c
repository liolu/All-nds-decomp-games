/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0205685c();                   /* extern */
M2C_UNK func_020568f8();          /* extern */
extern M2C_UNK data_02115670;

void func_0204dea8(s32 arg0, s32 arg1, M2C_UNK arg2, s32 arg3) {
    if ((arg0 != 0x3002) && ((arg0 & 0xF000) != 0x1000)) {
        return;
    }
    if ((arg1 == 0) && (arg3 != 0)) {
        func_020568f8(&data_02115670, arg2);
        return;
    }
    func_0205685c(&data_02115670);
}
