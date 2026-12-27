/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02016ff0();     /* extern */
M2C_UNK func_020171ac();                      /* extern */
M2C_UNK func_02023784();    /* extern */
M2C_UNK func_020238c4();                      /* extern */
M2C_UNK func_02023b1c(); /* extern */
M2C_UNK func_02023ed4(); /* extern */
M2C_UNK func_02024050();                      /* extern */
M2C_UNK func_0204cd0c(); /* extern */
extern M2C_UNK data_0218e224;

void *func_020448ec(void *arg0, M2C_UNK arg1) {
    func_0204cd0c(arg0, arg1, 0x34, 1, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0218e224;
    func_02024050(arg0 + 0x1E34);
    func_020171ac(arg0 + 0x1E40);
    func_02024050(arg0 + 0x1E70);
    func_020171ac(arg0 + 0x1E7C);
    func_020238c4(arg0 + 0x1EB0);
    func_02023784(arg0 + 0x1EB0, 3, 0);
    func_02023b1c(arg0 + 0x1E34, 0x17, 6, (u16) (M2C_FIELD(arg0, u16 *, 0x1DFC) + M2C_FIELD(arg0, u16 *, 0x1DFE)), 4);
    func_02016ff0(arg0 + 0x1E40, arg0 + 0x1E34, 0);
    M2C_FIELD(arg0, s32 *, 0x1E44) = 0x2800;
    M2C_FIELD(arg0, s32 *, 0x1E48) = 0x5000;
    func_02023ed4(arg0 + 0x1E70, 0x18, (u16) (M2C_FIELD(arg0, u16 *, 0x1E3C) + M2C_FIELD(arg0, u16 *, 0x1E3E)), 6, 0);
    func_02016ff0(arg0 + 0x1E7C, arg0 + 0x1E70, 0);
    M2C_FIELD(arg0, s32 *, 0x1E80) = 0x9400;
    M2C_FIELD(arg0, s32 *, 0x1E84) = 0x4C00;
    M2C_FIELD(arg0, u8 *, 0x1E8E)  = (u8) (M2C_FIELD(arg0, u8 *, 0x1E8E) & ~1);
    M2C_FIELD(arg0, s32 *, 0x1EAC) = 0;
    return arg0;
}
