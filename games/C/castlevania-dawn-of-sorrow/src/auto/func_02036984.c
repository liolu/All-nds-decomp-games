/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02008f68();            /* extern */
M2C_UNK func_0200b13c();            /* extern */
M2C_UNK func_020368d8();                      /* extern */

void func_02036984(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s16 *, 0x292) != arg1) {
        func_0200b13c(2, 0);
    }
    func_02008f68(1, 0);
    func_02008f68(0, 0);
    if (M2C_FIELD(arg0, s16 *, 0x292) == arg1) {
        func_020368d8(arg0);
        return;
    }
    func_0200b13c(1, 0);
}
