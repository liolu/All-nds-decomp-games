#include "m2c.h"

M2C_UNK func_02003de4(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02005b6c(M2C_UNK *, M2C_UNK);          /* extern */
extern M2C_UNK data_020e8e78;

void func_020173d8(void) {
    func_02005b6c(&data_020e8e78, 0x600);
    func_02003de4(&data_020e8e78, 0, 0x600);
}
