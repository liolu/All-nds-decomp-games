#include "m2c.h"

M2C_UNK func_02067a70(); /* extern */
M2C_UNK func_02067a80();                     /* extern */
M2C_UNK func_02070c9c();                            /* extern */
M2C_UNK func_02070e70();                     /* extern */
M2C_UNK func_0207de44(); /* extern */
extern M2C_UNK data_020eeb78;
extern M2C_UNK data_020eeb90;
extern M2C_UNK data_0210f388;

void func_02070948(void) {
    func_0207de44(1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 1, 1, 3, 2, 4, 3, 5, 0, 1);
    func_0207de44(2, 0, 0, 0, 0, 0, 0, 1, 1, 0, 1, 1, 1, 2, 2, 3, 5, 0, 1);
    func_02067a70(&data_020eeb78, &data_020eeb90, 1);
    func_02067a80(0xC0);
    func_02070c9c();
    func_02070e70(6);
    M2C_FIELD(&data_0210f388, s8 *, 4) = 8;
}
