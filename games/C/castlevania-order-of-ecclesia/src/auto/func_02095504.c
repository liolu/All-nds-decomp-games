#include "m2c.h"

M2C_UNK func_02009428();                            /* extern */
M2C_UNK func_0200dfd0();                   /* extern */
M2C_UNK func_0200dfe8();                   /* extern */
M2C_UNK func_020957a0();                            /* extern */
M2C_UNK func_02095a18();                            /* extern */
M2C_UNK func_02096750();                            /* extern */
extern M2C_UNK data_021557c0;
extern M2C_UNK data_021557d0;
extern M2C_UNK data_021557dc;
extern M2C_UNK func_0209563c;
extern M2C_UNK func_02095674;

void func_02095504(void) {
    if (M2C_FIELD(&data_021557c0, s32 *, 0xC) != 0) {
        return;
    }
    M2C_FIELD(&data_021557c0, s32 *, 0xC) = 1;
    func_02009428();
    M2C_FIELD(&data_021557c0, M2C_UNK **, 0x10) = &func_0209563c;
    M2C_FIELD(&data_021557c0, s32 *, 0x14)      = 0;
    M2C_FIELD(&data_021557c0, M2C_UNK **, 0x1C) = &func_02095674;
    M2C_FIELD(&data_021557c0, s32 *, 0x20)      = 0;
    func_0200dfd0(&data_021557d0);
    func_0200dfe8(&data_021557dc);
    func_020957a0();
    func_02096750();
    func_02095a18();
    M2C_FIELD(&data_021557c0, s8 *, 0)  = -1;
    M2C_FIELD(&data_021557c0, s32 *, 4) = 1;
}
