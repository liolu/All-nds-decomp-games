/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

extern s32 data_020f44ec;

s32 func_0203191c(void) {
    if (data_020f44ec == 0) {
        data_020f44ec += 1;
        return 1;
    }
    return 0;
}
