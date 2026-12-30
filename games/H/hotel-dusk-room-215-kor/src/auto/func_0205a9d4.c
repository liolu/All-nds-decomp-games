#include "m2c.h"

M2C_UNK func_0208446c();              /* extern */
extern M2C_UNK data_020fe9bc;

void func_0205a9d4(void *arg0) {
    func_0208446c(&data_020fe9bc, arg0 + 8);
    M2C_FIELD(M2C_FIELD(arg0, void **, 4), s16 *, 0x8C) = 3;
}
