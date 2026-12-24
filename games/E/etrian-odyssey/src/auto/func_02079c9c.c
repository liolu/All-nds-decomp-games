#include "m2c.h"

s32 func_0209b730(s32, s32);                        /* extern */
extern s32 data_020f0fb0;

s32 func_02079c9c(void) {
    if (data_020f0fb0 == 0) {
        return 0;
    }
    return func_0209b730(data_020f0fb0 + 0xC, data_020f0fb0 + 0x58);
}
