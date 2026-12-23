/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_021a5864;
extern u8 data_021ab2b4;

s32 func_0201ab3c(void) {
    if ((data_021ab2b4 == 0) && (data_021a5864 != 0)) {
        return 1;
    }
    return 0;
}
