#include "m2c.h"

M2C_UNK func_020dbf54(); /* extern */
extern M2C_UNK func_0208a5e4;
extern M2C_UNK func_0208a5fc;

s32 func_0208a600(s32 arg0) {
    func_020dbf54(arg0 + 0x1C68, 0x60, 0xC, &func_0208a5fc);
    func_020dbf54(arg0 + 0x1C50, 2, 0xC, &func_0208a5fc);
    func_020dbf54(arg0 + 0x50, 0x100, 0x1C, &func_0208a5e4);
    return arg0;
}
