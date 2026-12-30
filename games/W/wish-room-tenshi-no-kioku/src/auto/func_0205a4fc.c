#include "m2c.h"

M2C_UNK func_02083b9c();              /* extern */
extern M2C_UNK data_020fea78;

void func_0205a4fc(void *arg0) {
    func_02083b9c(&data_020fea78, arg0 + 8);
    M2C_FIELD(M2C_FIELD(arg0, void **, 4), s16 *, 0x8C) = 3;
}
