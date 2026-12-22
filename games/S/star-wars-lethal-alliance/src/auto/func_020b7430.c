#include "m2c.h"

M2C_UNK func_01ff9dec();              /* extern */
M2C_UNK func_020ae3e8();              /* extern */
extern M2C_UNK data_020e1b78;
extern M2C_UNK data_020e1d3c;

void func_020b7430(void *arg0) {
    func_01ff9dec(arg0 + 0xFC, &data_020e1b78);
    func_020ae3e8(M2C_FIELD(arg0, s32 *, 0xE4), &data_020e1d3c);
}
