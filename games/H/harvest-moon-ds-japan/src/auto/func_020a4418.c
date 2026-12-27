#include "m2c.h"
extern s32 func_020a4b44(void *, void *, void *);
extern char data_0218a460[], data_0218a454[], data_0218a47c[], data_0218a478[], data_0218a4a8[], data_0218a470[],
    data_0218a46c[], data_0218a464[];
s32 func_020a4418(s32 a, ...) {
    if (func_020a4b44(&a, data_0218a460, data_0218a454)) {
        return a;
    }
    if (func_020a4b44(&a, data_0218a47c, data_0218a478)) {
        return a - 0x68;
    }
    if (func_020a4b44(&a, data_0218a4a8, data_0218a470)) {
        return a - 0x96;
    }
    if (func_020a4b44(&a, data_0218a46c, data_0218a464)) {
        return a - 0xC0;
    }
    return -1;
}
