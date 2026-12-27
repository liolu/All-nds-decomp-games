#include "m2c.h"

M2C_UNK func_02009140(); /* extern */
M2C_UNK func_02010da8();                         /* extern */
extern M2C_UNK func_0205e8cc;

s32 func_02071da8(s32 arg0) {
    func_02009140(arg0 + 0x140, 0xE, 0x1C, &func_0205e8cc);
    func_02010da8(arg0);
    return arg0;
}
