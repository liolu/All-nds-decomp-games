#include "m2c.h"

M2C_UNK func_02009140(); /* extern */
M2C_UNK func_02010da8();                         /* extern */
extern M2C_UNK func_0205e8cc;
extern M2C_UNK func_0205e8e0;

s32 func_02071d20(s32 arg0) {
    func_02009140(arg0 + 0x370, 0xE, 0x1C, &func_0205e8cc);
    func_02009140(arg0 + 0x134, 0xF, 0x20, &func_0205e8e0);
    func_02010da8(arg0);
    return arg0;
}
