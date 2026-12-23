/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_021a5864;
extern u8 data_021ab180;

s32 func_020165c4(void) {
    if ((data_021ab180 == 0) && (data_021a5864 != 0)) {
        return 1;
    }
    return 0;
}
