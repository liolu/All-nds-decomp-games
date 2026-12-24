/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020943d4(s32, M2C_UNK);                /* extern */

void func_02001104(s32 *arg0) {
    *arg0 += 1;
    if (*arg0 & 0x40) {
        func_020943d4(0x0400006C, 0x10);
        return;
    }
    func_020943d4(0x0400006C, 0);
}
