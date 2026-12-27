#include "m2c.h"
extern s32 func_020abd54(void *, void *, void *);
extern char data_02194c34[], data_02194c38[], data_02194c3c[], data_02194c40[], data_02194c44[], data_02194c48[],
    data_02194c4c[], data_02194c50[];
s32 func_020abd74(s32 a, ...) {
    if (func_020abd54(&a, data_02194c34, data_02194c38)) {
        return a;
    }
    if (func_020abd54(&a, data_02194c3c, data_02194c40)) {
        return a - 0x68;
    }
    if (func_020abd54(&a, data_02194c44, data_02194c48)) {
        return a - 0x96;
    }
    if (func_020abd54(&a, data_02194c4c, data_02194c50)) {
        return a - 0xC0;
    }
    return -1;
}
