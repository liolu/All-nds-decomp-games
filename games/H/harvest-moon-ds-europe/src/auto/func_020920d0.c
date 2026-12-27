#include "m2c.h"

M2C_UNK func_021370b0(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02137104(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0213720c(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_0213738c(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_021375cc(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_02139098(M2C_UNK *, M2C_UNK);          /* extern */
extern M2C_UNK data_022bc14c;
extern M2C_UNK data_022bc54c;

void func_020920d0(s32 arg0) {
    func_02139098(&data_022bc14c, 0x400);
    func_021370b0(&data_022bc14c, 0, 0x400);
    func_02139098(&data_022bc54c, 0x400);
    func_02137104(&data_022bc54c, 0, 0x400);
    func_02139098(arg0 + 0x92E, 0x600);
    func_0213720c(arg0 + 0x92E, 0, 0x600);
    func_02139098(arg0 + 0xF2E, 0x600);
    func_0213738c(arg0 + 0xF2E, 0, 0x600);
    func_02139098(arg0 + 0x1530, 0x6000);
    func_021375cc(arg0 + 0x1530, 0, 0x6000);
}
