/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void *func_02098c84();                        /* extern */

void *func_02098c44(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x26C) == 1) {
        return arg0 + 0x270;
    }
    if (M2C_FIELD(arg0, u8 *, 0x280) == 1) {
        return arg0 + 0x28C;
    }
    if (M2C_FIELD(arg0, u8 *, 0x29C) == 1) {
        return arg0 + 0x2A8;
    }
    return func_02098c84(arg0 + 0x11C);
}
