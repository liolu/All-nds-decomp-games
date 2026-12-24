/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b5c64();                       /* extern */
extern M2C_UNK data_021ec69c;

s32 func_020a91c0(void) {
    if (func_020b5c64(&data_021ec69c) != 0) {
        return 1;
    }
    return 0;
}
