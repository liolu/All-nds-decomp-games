/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02020728();                                /* extern */
M2C_UNK func_02020c54();                         /* extern */
M2C_UNK func_02070db8();                         /* extern */
M2C_UNK func_0208498c();                    /* extern */

s32 func_02020e64(s32 arg0) {
    if (func_02020728() != 0) {
        func_02020c54(arg0);
        func_0208498c(arg0 + 0x33C, 0x10);
        func_0208498c(arg0 + 0x34C, 1);
        func_02070db8(arg0 + 0x2B8);
        return 1;
    }
    return 0;
}
