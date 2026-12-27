#include "m2c.h"
extern s32 func_020abd54(void *, void *, void *);
extern char data_02194c14[], data_02194c18[], data_02194c1c[], data_02194c20[], data_02194c24[], data_02194c28[],
    data_02194c2c[], data_02194c30[];
s32 func_020abc98(s32 a, ...) {
    if (func_020abd54(&a, data_02194c14, data_02194c18)) {
        return 0;
    }
    if (func_020abd54(&a, data_02194c1c, data_02194c20)) {
        return 1;
    }
    if (func_020abd54(&a, data_02194c24, data_02194c28)) {
        return 2;
    }
    if (func_020abd54(&a, data_02194c2c, data_02194c30)) {
        return 3;
    }
    return -1;
}
