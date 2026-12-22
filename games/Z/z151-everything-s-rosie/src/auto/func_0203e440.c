/* compiler: dsi/1.1 */
#include "m2c.h"

extern u16 data_027e0568;

s32 func_0203e440(void) {
    if ((data_027e0568 & 3) == 1) {
        return 1;
    }
    return 0;
}
