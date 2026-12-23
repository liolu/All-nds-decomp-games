/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_020a8608;
extern s32 data_020b08d4;

s32 func_0204a95c(void) {
    if (data_020b08d4 != 0) {
        return data_020b08d4 + 0x24;
    }
    return data_020a8608 + 0x10;
}
