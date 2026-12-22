/* compiler: dsi/1.1 */
#include "m2c.h"

s16 func_0205b28c(u32 arg0) {
    if (arg0 < 0x80U) {
        return (s16) (arg0 + 1);
    }
    if ((arg0 >= 0x80U) && (arg0 <= 0x9FU)) {
        return 0x84;
    }
    return -1;
}
