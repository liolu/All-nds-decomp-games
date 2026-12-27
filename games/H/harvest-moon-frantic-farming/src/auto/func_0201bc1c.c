#include "m2c.h"

M2C_UNK func_02009140(); /* extern */
M2C_UNK func_02010da8();                         /* extern */
extern M2C_UNK func_0201bc18;

s32 func_0201bc1c(s32 arg0) {
    func_02009140(arg0 + 0x9C, 4, 0x8A0, &func_0201bc18);
    func_02010da8(arg0);
    return arg0;
}
