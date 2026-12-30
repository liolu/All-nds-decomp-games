#include "m2c.h"

M2C_UNK func_0208f5c4();      /* extern */
extern M2C_UNK data_0210ac48;

void func_0206f108(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x304) = 1;
    func_0208f5c4(&data_0210ac48, 0x10, M2C_FIELD(arg0, u8 *, 0x84));
}
