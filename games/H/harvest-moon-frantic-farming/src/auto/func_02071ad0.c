#include "m2c.h"

M2C_UNK func_02009140(); /* extern */
extern M2C_UNK func_0205e8cc;
extern M2C_UNK func_0205e8f4;

s32 func_02071ad0(s32 arg0) {
    func_02009140(arg0 + 0x244, 0xE, 0x1C, &func_0205e8cc);
    func_02009140(arg0 + 0x80, 7, 0x34, &func_0205e8f4);
    return arg0;
}
