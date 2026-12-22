/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020577d4();                            /* extern */
M2C_UNK func_0205781c();                     /* extern */
M2C_UNK func_0205787c(); /* extern */
extern M2C_UNK data_02115780;

void func_0204e990(s32 arg0) {
    if (arg0 != 0) {
        func_020577d4();
        func_0205787c(&data_02115780, 0x2000, 0, 0x3E80, 0x30);
        return;
    }
    func_0205781c(0x10);
}
