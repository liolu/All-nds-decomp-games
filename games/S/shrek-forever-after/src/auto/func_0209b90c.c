/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020db86c();    /* extern */
extern M2C_UNK func_02066544;
extern M2C_UNK func_0209b8f4;

s32 func_0209b90c(s32 arg0) {
    func_020db86c(arg0 + 0x1C, 2, 0xC, &func_02066544);
    func_020db86c(arg0 + 4, 2, 0xC, &func_0209b8f4);
    return arg0;
}
