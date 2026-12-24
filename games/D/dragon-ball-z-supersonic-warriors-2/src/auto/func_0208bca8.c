/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0200f4cc(M2C_UNK);                     /* extern */
M2C_UNK func_0208d8ec();                            /* extern */
M2C_UNK func_0208dc80(M2C_UNK);                     /* extern */

s32 func_0208bca8(void) {
    if (((s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF) == 1) {
        return 0;
    }
    func_0208d8ec();
    func_0200f4cc(0);
    func_0208dc80(0);
    return 1;
}
