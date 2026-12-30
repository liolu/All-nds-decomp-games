#include "m2c.h"

M2C_UNK func_020dbdec(); /* extern */
extern M2C_UNK func_02005498;

s32 func_020058b8(s32 arg0) {
    func_020dbdec(arg0 + 0x20, 6, 8, &func_02005498);
    func_020dbdec(arg0, 4, 8, &func_02005498);
    return arg0;
}
