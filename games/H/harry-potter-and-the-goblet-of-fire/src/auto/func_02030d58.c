/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

extern s32 data_020f1f00;

s32 func_02030d58(void) {
    if (data_020f1f00 != 2) {
        return 0;
    }
    data_020f1f00 = 3;
    return 1;
}
