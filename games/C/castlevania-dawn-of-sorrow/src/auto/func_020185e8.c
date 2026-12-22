/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02050160();       /* extern */
extern s32 data_0210ed04;

void func_020185e8(M2C_UNK arg0, s32 arg1) {
    if (arg1 != 0) {
        func_02050160(data_0210ed04, arg0, 0x10);
        return;
    }
    func_02050160(data_0210ed04, arg0, -0x10);
}
