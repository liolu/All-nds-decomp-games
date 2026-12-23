/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02053a88();                         /* extern */
M2C_UNK func_0208e8c4();                         /* extern */
s32 func_0208e8d0();                                /* extern */
M2C_UNK func_0208e8dc();                            /* extern */

void func_02054b30(void) {
    if (func_0208e8d0() != 0) {
        func_02053a88(1);
        func_0208e8c4(0);
        func_0208e8dc();
    }
}
