/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02121fb8();         /* extern */
extern M2C_UNK data_0214e32c;

s32 func_020e0180(M2C_UNK arg0) {
    if (func_02121fb8(arg0, &data_0214e32c, 8) == 0) {
        return 1;
    }
    return 0;
}
