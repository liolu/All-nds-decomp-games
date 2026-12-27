#include "m2c.h"
extern s32 func_020a3838(void *, void *, void *);
extern char data_021888a4[], data_021888a0[], data_0218889c[], data_02188898[], data_02188894[], data_02188890[],
    data_0218888c[], data_02188868[];
s32 func_020a31e8(s32 a, ...) {
    if (func_020a3838(&a, data_021888a4, data_021888a0)) {
        return 0;
    }
    if (func_020a3838(&a, data_0218889c, data_02188898)) {
        return 1;
    }
    if (func_020a3838(&a, data_02188894, data_02188890)) {
        return 2;
    }
    if (func_020a3838(&a, data_0218888c, data_02188868)) {
        return 3;
    }
    return -1;
}
