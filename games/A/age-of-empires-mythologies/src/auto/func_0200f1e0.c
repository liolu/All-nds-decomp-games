/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_021560d8;
extern u8 data_02157fcc;

s32 func_0200f1e0(void) {
    if ((data_02157fcc == 0) && (data_021560d8 != 0)) {
        return 1;
    }
    return 0;
}
