#include "m2c.h"

M2C_UNK func_0206ec94();    /* extern */
M2C_UNK func_02083f6c(); /* extern */
extern M2C_UNK data_0210f110;

void func_02077670(void *arg0) {
    func_02083f6c(&data_0210f110, 1, 2);
    M2C_FIELD(arg0, s8 *, 0x30E) = 0;
    func_0206ec94(arg0, 1);
    func_0206ec94(arg0, 0, 0);
}
