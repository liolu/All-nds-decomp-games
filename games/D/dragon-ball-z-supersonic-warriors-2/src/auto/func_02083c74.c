/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020833fc();                            /* extern */
M2C_UNK func_02083ea8(u8);                          /* extern */
s32 func_020845f4();                                /* extern */
s32 func_02084628(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_02085d78();                            /* extern */
extern M2C_UNK data_020d90a8;

void func_02083c74(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4                            = func_02084628(arg0, 0);
    M2C_FIELD(&data_020d90a8, u8 *, 5) = (u8) (temp_r4 + (func_020845f4() * 0x10));
    func_02083ea8(M2C_FIELD(&data_020d90a8, u8 *, 5));
    func_02085d78();
    func_020833fc();
}
