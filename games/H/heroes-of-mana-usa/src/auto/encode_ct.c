/* compiler: 1.2/sp2p3 */
#include "m2c.h"

u8 encode_ct(u32 value) {
    if (value < 0x1AU) {
        return (u8) (value + 0x41);
    }
    if (value < 0x34U) {
        return (u8) (value + 0x47);
    }
    if (value < 0x3EU) {
        return (u8) (value - 4);
    }
    if (value == 0x3EU) {
        return 0x2BU;
    }
    if (value == 0x3FU) {
        return 0x2FU;
    }
    return 0U;
}
