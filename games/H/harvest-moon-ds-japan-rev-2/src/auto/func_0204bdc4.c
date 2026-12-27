/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02014ed8();                         /* extern */
M2C_UNK func_020220cc();                         /* extern */
M2C_UNK func_02154564(s32, M2C_UNK, M2C_UNK, M2C_UNK (*)(s32), M2C_UNK *); /* extern */
extern M2C_UNK func_02005cc8;
extern M2C_UNK func_02005d54;

s32 func_0204bdc4(s32 arg0) {
    func_02154564(arg0, 5, 0xC, func_020220cc, &func_02005d54);
    func_02154564(arg0 + 0x3C, 5, 0x30, func_02014ed8, &func_02005cc8);
    func_020220cc(arg0 + 0x12C);
    func_02014ed8(arg0 + 0x138);
    func_020220cc(arg0 + 0x168);
    func_02014ed8(arg0 + 0x174);
    return arg0;
}
