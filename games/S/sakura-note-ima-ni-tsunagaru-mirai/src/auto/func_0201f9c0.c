#include "m2c.h"

M2C_UNK func_0200d500(); /* extern */
M2C_UNK func_0200d7d8();                   /* extern */
M2C_UNK func_0200dac8(); /* extern */
extern M2C_UNK data_020ade94;
extern M2C_UNK data_020ade9c;
extern M2C_UNK data_020adebc;
extern M2C_UNK data_020adfd0;
extern M2C_UNK data_020ae490;
extern M2C_UNK func_02020118;

void func_0201f9c0(s32 arg0) {
    if (M2C_FIELD(&data_020ade94, s32 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_020ade94, s32 *, 4) = 0;
    func_0200dac8(&data_020ade9c, &data_020adebc, 8);
    func_0200d500(&data_020adfd0, &func_02020118, 0, &data_020ae490, 0x400, arg0);
    M2C_FIELD(&data_020ade94, s32 *, 0) = 1;
    func_0200d7d8(&data_020adfd0);
}
