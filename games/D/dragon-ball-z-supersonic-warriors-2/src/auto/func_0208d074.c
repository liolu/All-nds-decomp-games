/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0208dc70();                                /* extern */
M2C_UNK func_0208dc80(u16);                         /* extern */
M2C_UNK func_0209248c();                            /* extern */

void func_0208d074(void) {
    func_0209248c();
    func_0208dc80((u16) (func_0208dc70() + 1));
    *(s32 *) 0x04000000 = (*(s32 *) 0x04000000 & ~0x1F00) | 0x100;
}
