/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02021de4();                            /* extern */
M2C_UNK func_0207d348(M2C_UNK);                     /* extern */

void func_02022d30(void) {
    *(s32 *) 0x04000000 &= ~0xE000;
    func_0207d348(0);
    func_02021de4();
}
