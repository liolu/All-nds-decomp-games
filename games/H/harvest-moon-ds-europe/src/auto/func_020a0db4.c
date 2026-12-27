#include "m2c.h"
extern s32 func_020a0e70(void *, void *, void *);
extern char data_02189b40[], data_02189b44[], data_02189b48[], data_02189b4c[], data_02189b50[], data_02189b54[],
    data_02189b58[], data_02189b5c[];
s32 func_020a0db4(s32 a, ...) {
    if (func_020a0e70(&a, data_02189b40, data_02189b44)) {
        return 0;
    }
    if (func_020a0e70(&a, data_02189b48, data_02189b4c)) {
        return 1;
    }
    if (func_020a0e70(&a, data_02189b50, data_02189b54)) {
        return 2;
    }
    if (func_020a0e70(&a, data_02189b58, data_02189b5c)) {
        return 3;
    }
    return -1;
}
