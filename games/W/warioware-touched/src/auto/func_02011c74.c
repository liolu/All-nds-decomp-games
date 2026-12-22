/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02008648(); /* extern */
extern M2C_UNK data_02114854;

void func_02011c74(void *arg0) {
    func_02008648(&data_02114854, arg0 + 4, 0, 0x200, 1);
    M2C_FIELD(arg0, s8 *, 0x204) = 0;
}
