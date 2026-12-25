/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov002_020e8c50(u8 *arg0, s32 arg1, s32 arg2, u8 *arg3) {
    u8 *ip;
    u8 *src;

    if (arg2 == 1) {
        ip = arg0 + 0x2C;
    } else {
        ip = arg0 + 0xAC;
    }
    ip   = arg0 + (arg1 << 5) + (ip - arg0);
    src  = *(u8 **) (ip + 8);
    arg2 = 0;
    do {
        *(u8 *) (ip + 0x18) = src[arg2];
        *(u8 *) (ip + 0x1C) = arg3[arg2];
        arg2 += 1;
        ip += 1;
    } while (arg2 < 4);
}
