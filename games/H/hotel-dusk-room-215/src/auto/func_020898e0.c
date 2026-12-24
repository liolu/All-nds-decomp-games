#include "m2c.h"

M2C_UNK func_020dbb00(); /* extern */
extern M2C_UNK func_020898c4;
extern M2C_UNK func_020898dc;

s32 func_020898e0(s32 arg0) {
    func_020dbb00(arg0 + 0x1C68, 0x60, 0xC, &func_020898dc);
    func_020dbb00(arg0 + 0x1C50, 2, 0xC, &func_020898dc);
    func_020dbb00(arg0 + 0x50, 0x100, 0x1C, &func_020898c4);
    return arg0;
}
