#include "m2c.h"
extern s32 func_020a4b44(void *, void *, void *);
extern char data_0218a4a4[], data_0218a4a0[], data_0218a49c[], data_0218a498[], data_0218a494[], data_0218a490[],
    data_0218a48c[], data_0218a468[];
s32 func_020a44f4(s32 a, ...) {
    if (func_020a4b44(&a, data_0218a4a4, data_0218a4a0)) {
        return 0;
    }
    if (func_020a4b44(&a, data_0218a49c, data_0218a498)) {
        return 1;
    }
    if (func_020a4b44(&a, data_0218a494, data_0218a490)) {
        return 2;
    }
    if (func_020a4b44(&a, data_0218a48c, data_0218a468)) {
        return 3;
    }
    return -1;
}
