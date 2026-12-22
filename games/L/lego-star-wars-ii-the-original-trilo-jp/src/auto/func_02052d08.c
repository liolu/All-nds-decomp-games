/* compiler: 2.0/base */
#include "m2c.h"

u16 *func_02052390();                               /* extern */
extern s32 data_027e02a8;

s32 func_02052d08(s32 *arg0) {
    s32 var_r4;

    if (data_027e02a8 & 0x200) {
        var_r4 = 0;
    } else {
        var_r4 = *arg0;
    }
    return (var_r4 << 0x15) + 0x06000000 + (((u32) (*func_02052390() << 0x1A) >> 0x1C) << 0xE);
}
