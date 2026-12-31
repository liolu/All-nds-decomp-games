/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_020822f4(u8 *arg0, u8 *arg1) {
    u32 i;
    u8 *dst;
    u8 *src;

    *(s32 *) arg1 = *(s32 *) (arg0 + 0xA24);
    *(s32 *) (arg1 + 4) = *(s32 *) (arg0 + 0xA28);
    src = arg0 + 0x22C;
    src += 0x800;
    dst = arg1 + 8;
    i = 11;
    do {
        u8 a = src[0];
        u8 b = src[1];
        src += 2;
        dst[0] = a;
        dst[1] = b;
        dst += 2;
        i--;
    } while (i != 0);
}
