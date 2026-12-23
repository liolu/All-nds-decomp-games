/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

extern u16 data_02133afc;

s32 func_0200eaa0(void) {
    if (data_02133afc != 0) {
        return 0;
    }
    return 3;
}
