/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020022bc();                         /* extern */
M2C_UNK func_02014ed8();                         /* extern */
M2C_UNK func_02154564(s32, M2C_UNK, M2C_UNK, M2C_UNK (*)(s32), M2C_UNK *); /* extern */
extern M2C_UNK func_02005cc8;

s32 func_020300d0(s32 arg0) {
    func_02014ed8(arg0 + 8);
    func_02014ed8(arg0 + 0x38);
    func_02154564(arg0 + 0x68, 3, 0x30, func_02014ed8, &func_02005cc8);
    func_020022bc(arg0 + 0xF8);
    return arg0;
}
