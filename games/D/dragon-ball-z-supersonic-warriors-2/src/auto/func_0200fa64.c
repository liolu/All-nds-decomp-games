/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0200f704(M2C_UNK);                     /* extern */
M2C_UNK func_020a4d9c();                            /* extern */
M2C_UNK func_020b0278(M2C_UNK, M2C_UNK);            /* extern */

void func_0200fa64(void) {
    func_0200f704(0);
    func_020b0278(2, 0);
    func_020a4d9c();
    *(s32 *) 0x04001000 &= ~0x10000;
}
