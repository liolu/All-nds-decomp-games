/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02006908();                         /* extern */
M2C_UNK func_02009958();                         /* extern */
M2C_UNK func_02009a30();                         /* extern */
M2C_UNK func_02042efc();                         /* extern */
M2C_UNK func_0215e9c8();    /* extern */
extern M2C_UNK func_02046efc;

s32 func_02047004(s32 arg0) {
    func_02006908(arg0 + 0xE4);
    func_02009a30(arg0 + 0xD8);
    func_0215e9c8(arg0 + 0xB8, 2, 0x10, &func_02046efc);
    func_02042efc(arg0);
    func_02009958(arg0);
    return arg0;
}
