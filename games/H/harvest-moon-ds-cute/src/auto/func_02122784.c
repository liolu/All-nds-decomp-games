#include "m2c.h"

M2C_UNK func_020b3898();                            /* extern */
M2C_UNK func_0212ac90(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0212ace4(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0212cb88(M2C_UNK *, M2C_UNK);          /* extern */
extern M2C_UNK (*data_022caea4)(M2C_UNK);
extern M2C_UNK data_022caeb8;
extern M2C_UNK data_022cb2b8;

void func_02122784(void) {
    func_0212cb88(&data_022caeb8, 0x400);
    func_0212ac90(&data_022caeb8, 0, 0x400);
    func_0212cb88(&data_022cb2b8, 0x400);
    func_0212ace4(&data_022cb2b8, 0, 0x400);
    data_022caea4(0);
    func_020b3898();
}
