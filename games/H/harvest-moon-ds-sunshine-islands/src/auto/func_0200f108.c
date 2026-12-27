#include "m2c.h"

M2C_UNK func_0200f30c();                            /* extern */
M2C_UNK func_0200f488();                            /* extern */
M2C_UNK func_020100c0();                            /* extern */
M2C_UNK func_02019174();                            /* extern */
M2C_UNK func_0201c688();                   /* extern */
M2C_UNK func_0201c6a0();                   /* extern */
extern M2C_UNK data_020cbd00;
extern M2C_UNK data_020cbd10;
extern M2C_UNK data_020cbd1c;
extern M2C_UNK func_0200f1cc;
extern M2C_UNK func_0200f204;

void func_0200f108(void) {
    if (M2C_FIELD(&data_020cbd00, s32 *, 0xC) != 0) {
        return;
    }
    M2C_FIELD(&data_020cbd00, s32 *, 0xC) = 1;
    func_02019174();
    M2C_FIELD(&data_020cbd00, M2C_UNK **, 0x10) = &func_0200f1cc;
    M2C_FIELD(&data_020cbd00, s32 *, 0x14)      = 0;
    M2C_FIELD(&data_020cbd00, M2C_UNK **, 0x1C) = &func_0200f204;
    M2C_FIELD(&data_020cbd00, s32 *, 0x20)      = 0;
    func_0201c688(&data_020cbd10);
    func_0201c6a0(&data_020cbd1c);
    func_0200f30c();
    func_020100c0();
    func_0200f488();
    M2C_FIELD(&data_020cbd00, s8 *, 0)  = -1;
    M2C_FIELD(&data_020cbd00, s32 *, 4) = 1;
}
