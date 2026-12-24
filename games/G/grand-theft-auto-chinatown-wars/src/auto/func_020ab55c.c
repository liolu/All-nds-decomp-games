/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_020b3784();                       /* extern */
extern M2C_UNK data_021ebff0;

s32 func_020ab55c(void) {
    if (func_020b3784(&data_021ebff0) < 3U) {
        return 1;
    }
    return 0;
}
