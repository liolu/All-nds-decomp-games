#include "m2c.h"

M2C_UNK func_020dbdec(); /* extern */
extern M2C_UNK func_02089d14;
extern M2C_UNK func_02089d2c;

s32 func_02089d30(s32 arg0) {
    func_020dbdec(arg0 + 0x1C68, 0x60, 0xC, &func_02089d2c);
    func_020dbdec(arg0 + 0x1C50, 2, 0xC, &func_02089d2c);
    func_020dbdec(arg0 + 0x50, 0x100, 0x1C, &func_02089d14);
    return arg0;
}
