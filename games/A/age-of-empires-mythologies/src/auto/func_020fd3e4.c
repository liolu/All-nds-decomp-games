/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02121fb8();         /* extern */
extern M2C_UNK data_02151954;

s32 func_020fd3e4(M2C_UNK arg0) {
    if (func_02121fb8(arg0, &data_02151954, 6) == 0) {
        return 1;
    }
    return 0;
}
