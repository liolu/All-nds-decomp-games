/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020511cc();                            /* extern */
M2C_UNK func_0205d684();                            /* extern */

void func_02053fd0(void) {
    func_0205d684();
    func_020511cc();
    *(s32 *) 0x04000600 = (*(s32 *) 0x04000600 & ~0xC0000000) | 0x80000000;
}
