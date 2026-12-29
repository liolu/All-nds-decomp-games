/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct Bits Bits;
s32 func_020ec948(Bits *bits);
u32 func_020ec950(Bits *bits, s32 n);
s32 func_020ec8f8(Bits *bits);

s32 func_020ec834(Bits *bits) {
    u32 code;
    s32 rem;
    u32 mask;

    mask = data_021279b8[12];
    rem  = func_020ec948(bits) & 7;

    if (rem != 0) {
        func_020ec950(bits, 8 - rem);
    }
    code = func_020ec950(bits, 12);
    while (func_020ec8f8(bits) == 0) {
        if ((code & mask) == 0xFFF) {
            return 1;
        }
        if (code == 0x8001000C) {
            return 2;
        }
        code <<= 4;
        code = func_020ec950(bits, 4) | code;
    }
    return -1;
}
