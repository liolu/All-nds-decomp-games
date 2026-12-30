#include "m2c.h"

u32 func_020cd2e0(u8 *sbox) {
    int i;

    for (i = 0; i < 256; i++) {
        sbox[i] = (u8) i ^ 1;
    }
    return 0;
}
