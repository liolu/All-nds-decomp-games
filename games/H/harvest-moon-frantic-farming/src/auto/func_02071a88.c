#include "m2c.h"

M2C_UNK func_02009140(); /* extern */
M2C_UNK func_02010da8();                         /* extern */
extern M2C_UNK func_0205e8cc;
extern M2C_UNK func_0205e8f4;

s32 func_02071a88(s32 arg0) {
    func_02009140(arg0 + 0x244, 0xE, 0x1C, &func_0205e8cc);
    func_02009140(arg0 + 0x80, 7, 0x34, &func_0205e8f4);
    func_02010da8(arg0);
    return arg0;
}
