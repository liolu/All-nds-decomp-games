#include "m2c.h"
extern s32 func_020a7fec(void *, void *, void *);
extern char data_02191d9c[], data_02191d98[], data_02191d94[], data_02191d90[], data_02191d8c[], data_02191d88[],
    data_02191d84[], data_02191d60[];
s32 func_020a79a0(s32 a, ...) {
    if (func_020a7fec(&a, data_02191d9c, data_02191d98)) {
        return 0;
    }
    if (func_020a7fec(&a, data_02191d94, data_02191d90)) {
        return 1;
    }
    if (func_020a7fec(&a, data_02191d8c, data_02191d88)) {
        return 2;
    }
    if (func_020a7fec(&a, data_02191d84, data_02191d60)) {
        return 3;
    }
    return -1;
}
