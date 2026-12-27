#include "m2c.h"
extern s32 func_020938ac(void *, void *, void *);
extern char data_02175ca4[], data_02175ca8[], data_02175cac[], data_02175cb0[], data_02175cb4[], data_02175cb8[],
    data_02175cbc[], data_02175cc0[];
s32 func_020937f0(s32 a, ...) {
    if (func_020938ac(&a, data_02175ca4, data_02175ca8)) {
        return 0;
    }
    if (func_020938ac(&a, data_02175cac, data_02175cb0)) {
        return 1;
    }
    if (func_020938ac(&a, data_02175cb4, data_02175cb8)) {
        return 2;
    }
    if (func_020938ac(&a, data_02175cbc, data_02175cc0)) {
        return 3;
    }
    return -1;
}
