/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c3140();                 /* extern */
M2C_UNK func_020c35ac();                            /* extern */
M2C_UNK func_020c3d74();            /* extern */
M2C_UNK func_020c3df0();                /* extern */
extern M2C_UNK data_021c242c;

void func_020c36b4(s8 arg0, s8 arg1) {
    M2C_FIELD(&data_021c242c, s8 *, 0x12) = 1;
    M2C_FIELD(&data_021c242c, s8 *, 0x13) = arg0;
    M2C_FIELD(&data_021c242c, s8 *, 0x14) = arg1;
    func_020c35ac();
    if (M2C_FIELD(&data_021c242c, u8 *, 8) == 0) {
        return;
    }
    func_020c3140(arg1, 0);
    func_020c3df0(M2C_FIELD(&data_021c242c, u16 *, 0x10), 1);
    func_020c3d74(M2C_FIELD(&data_021c242c, u8 *, 0xD), M2C_FIELD(&data_021c242c, u16 *, 0xE), 1);
}
