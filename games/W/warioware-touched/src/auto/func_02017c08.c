/* compiler: 1.2/base */
#include "m2c.h"

u8 func_02017c08(s32 arg0) {
    if ((arg0 >= 0x30) && (arg0 <= 0x39)) {
        return (u8) (arg0 - 0x30);
    }
    if ((arg0 >= 0x61) && (arg0 <= 0x66)) {
        return (u8) (arg0 - 0x57);
    }
    if ((arg0 >= 0x41) && (arg0 <= 0x46)) {
        return (u8) (arg0 - 0x37);
    }
    return 0U;
}
