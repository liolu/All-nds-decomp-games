/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02008f68();            /* extern */
M2C_UNK func_02009d8c(); /* extern */

void func_0204a254(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1BC) = arg1;
    func_02008f68(1, 0);
    func_02009d8c(0, 0xF, 1, 1, 0, 0, arg1, 0, 0);
    func_02008f68(0, 0);
}
