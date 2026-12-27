#include "m2c.h"

M2C_UNK func_01ffcec4();            /* extern */
M2C_UNK func_01ffcf1c(); /* extern */
M2C_UNK func_01ffd898();                            /* extern */
M2C_UNK func_01ffd8ac();                            /* extern */
M2C_UNK func_020c4434();            /* extern */
extern void *data_022726a4;

void func_020b4734(void) {
    func_01ffcec4(1, 0);
    func_020c4434(1, 1);
    func_01ffd8ac();
    func_01ffcf1c(1, 0, 0x15, M2C_FIELD(data_022726a4, u8 *, 4));
    func_01ffd898();
    M2C_FIELD(data_022726a4, u8 *, 4) = (u8) (M2C_FIELD(data_022726a4, u8 *, 4) + 1);
}
