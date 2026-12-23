/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_020a6ee8();                             /* extern */
extern s32 data_02148910;

s32 func_020cb728(void) {
    if (func_020a6ee8(data_02148910) == 2) {
        return 0x40;
    }
    return 0x20;
}
