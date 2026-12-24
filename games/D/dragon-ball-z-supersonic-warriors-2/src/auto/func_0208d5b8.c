/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0208dc70();                                /* extern */
M2C_UNK func_0208dc80(u16);                         /* extern */
s32 func_0208f434();                                /* extern */

s32 func_0208d5b8(void) {
    if (func_0208f434() == 1) {
        func_0208dc80((u16) (func_0208dc70() + 1));
    }
    return 0;
}
