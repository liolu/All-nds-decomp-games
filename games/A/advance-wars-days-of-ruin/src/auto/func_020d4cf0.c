#include "m2c.h"

s32 func_01ffa3dc();              /* extern */
s32 func_01ffa810();                             /* extern */
M2C_UNK func_01ffa8bc();                    /* extern */
M2C_UNK func_020852a8();                            /* extern */
M2C_UNK func_020d4cc8();                         /* extern */
extern M2C_UNK data_0212bd84;
extern M2C_UNK data_0212bd9c;
extern M2C_UNK data_0212bdb4;
extern u8 data_02168f0c;

void func_020d4cf0(void) {
    s32 temp_r0;

    if (func_01ffa810(0xFF03) != 0) {
        return;
    }
    temp_r0 = func_01ffa3dc(&data_0212bd84, 4);
    func_01ffa8bc(temp_r0, 0xFF03);
    func_020d4cc8(temp_r0);
    func_01ffa8bc(func_01ffa3dc(&data_0212bdb4, 6), 0xFF03);
    func_01ffa8bc(func_01ffa3dc(&data_0212bd9c, 0xA), 0xFF03);
    if (data_02168f0c == 0) {
        return;
    }
    func_020852a8();
}
