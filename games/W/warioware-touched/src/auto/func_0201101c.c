/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02008648(); /* extern */
M2C_UNK func_0207c104();                /* extern */
extern M2C_UNK data_02114854;

void func_0201101c(void *arg0) {
    func_0207c104(arg0 + 0x408, 0x400);
    func_02008648(&data_02114854, arg0 + 0x408, 0x200, 0x400, 1);
    M2C_FIELD(arg0, s8 *, 0xE08) = 0;
}
