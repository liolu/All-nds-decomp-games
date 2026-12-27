#include "m2c.h"
extern s32 func_020a3838(void *, void *, void *);
extern char data_021888b0[], data_02188854[], data_0218887c[], data_02188878[], data_021888a8[], data_02188870[],
    data_0218886c[], data_02188864[];
s32 func_020a310c(s32 a, ...) {
    if (func_020a3838(&a, data_021888b0, data_02188854)) {
        return a;
    }
    if (func_020a3838(&a, data_0218887c, data_02188878)) {
        return a - 0x68;
    }
    if (func_020a3838(&a, data_021888a8, data_02188870)) {
        return a - 0x96;
    }
    if (func_020a3838(&a, data_0218886c, data_02188864)) {
        return a - 0xC0;
    }
    return -1;
}
