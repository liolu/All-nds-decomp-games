/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02052a9c();         /* extern */
extern M2C_UNK data_020a5c0c;

s32 func_0207ac3c(M2C_UNK arg0) {
    if (func_02052a9c(arg0, &data_020a5c0c, 6) == 0) {
        return 1;
    }
    return 0;
}
