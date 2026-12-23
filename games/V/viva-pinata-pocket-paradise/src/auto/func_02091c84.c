/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern u16 data_020d6600;

s32 func_02091c84(void) {
    if (data_020d6600 != 0) {
        return 0;
    }
    return 3;
}
