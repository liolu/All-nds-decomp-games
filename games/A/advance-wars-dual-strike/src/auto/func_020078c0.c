/* compiler: 1.2/b56 */
#include "m2c.h"

extern u8 data_0218c744;
extern s32 data_027e027c;
extern s32 data_027e0288;

u32 func_020078c0(void) {
    if (data_027e027c == data_027e0288) {
        return (u32) (data_0218c744 << 0x1C) >> 0x1C;
    }
    return (u32) (data_0218c744 << 0x18) >> 0x1C;
}
