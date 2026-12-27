#include "m2c.h"
extern s32 func_020a0e70(void *, void *, void *);
extern char data_02189b60[], data_02189b64[], data_02189b68[], data_02189b6c[], data_02189b70[], data_02189b74[],
    data_02189b78[], data_02189b7c[];
s32 func_020a0e90(s32 a, ...) {
    if (func_020a0e70(&a, data_02189b60, data_02189b64)) {
        return a;
    }
    if (func_020a0e70(&a, data_02189b68, data_02189b6c)) {
        return a - 0x68;
    }
    if (func_020a0e70(&a, data_02189b70, data_02189b74)) {
        return a - 0x96;
    }
    if (func_020a0e70(&a, data_02189b78, data_02189b7c)) {
        return a - 0xC0;
    }
    return -1;
}
