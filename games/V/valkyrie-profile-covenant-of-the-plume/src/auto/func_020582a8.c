/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_02010194(void *dst, void *src, u32 size);

void func_020582a8(void *dst) {
    u16 pal[32];

    pal[0]  = 0x7fff;
    pal[1]  = 0x3bff;
    pal[2]  = 0x7fee;
    pal[3]  = 0x1e5f;
    pal[4]  = 0x7e5f;
    pal[5]  = 0x3bee;
    pal[6]  = 0x7dce;
    pal[7]  = 0x421f;
    pal[8]  = 0x5ad6;
    pal[9]  = 0x2318;
    pal[10] = 0x5ac8;
    pal[11] = 0xd96;
    pal[12] = 0x54f5;
    pal[13] = 0x1a66;
    pal[14] = 0x5108;
    pal[15] = 0x1cf1;
    pal[16] = 0x4210;
    pal[17] = 0x1231;
    pal[18] = 0x3de4;
    pal[19] = 0x4ee;
    pal[20] = 0x388e;
    pal[21] = 0xd63;
    pal[22] = 0x2863;
    pal[23] = 0x108a;
    pal[24] = 0x2108;
    pal[25] = 0xe7;
    pal[26] = 0x1ce0;
    pal[27] = 0x87;
    pal[28] = 0x1405;
    pal[29] = 0x80;
    pal[30] = 0x1000;
    pal[31] = 0x5;
    func_02010194(dst, pal, 0x40);
}
