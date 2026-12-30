#include "m2c.h"

M2C_UNK func_020dbcac(); /* extern */
extern M2C_UNK func_02005488;
extern M2C_UNK func_02005498;

s32 func_02005864(s32 arg0) {
    func_020dbcac(arg0, 4, 8, &func_02005488, &func_02005498);
    func_020dbcac(arg0 + 0x20, 6, 8, &func_02005488, &func_02005498);
    return arg0;
}
