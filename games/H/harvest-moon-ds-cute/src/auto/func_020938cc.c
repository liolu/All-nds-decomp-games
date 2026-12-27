#include "m2c.h"
extern s32 func_020938ac(void *, void *, void *);
extern char data_02175cc4[], data_02175cc8[], data_02175ccc[], data_02175cd0[], data_02175cd4[], data_02175cd8[],
    data_02175cdc[], data_02175ce0[];
s32 func_020938cc(s32 a, ...) {
    if (func_020938ac(&a, data_02175cc4, data_02175cc8)) {
        return a;
    }
    if (func_020938ac(&a, data_02175ccc, data_02175cd0)) {
        return a - 0x9e;
    }
    if (func_020938ac(&a, data_02175cd4, data_02175cd8)) {
        return a - 0xd6;
    }
    if (func_020938ac(&a, data_02175cdc, data_02175ce0)) {
        return a - 0x100;
    }
    return -1;
}
