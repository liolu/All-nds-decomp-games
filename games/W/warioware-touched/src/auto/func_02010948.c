/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020085dc(); /* extern */
s32 func_0207bc54();                                /* extern */
M2C_UNK func_0207c104();                /* extern */
extern M2C_UNK data_02114854;

void func_02010948(void *arg0) {
    func_0207c104(arg0 + 8, 0x400);
    if ((M2C_FIELD(arg0, s32 *, 4) & 0x18) == 8) {
        func_020085dc(&data_02114854, arg0 + 8, 0x07000000, 0x400, 1);
        return;
    }
    if ((func_0207bc54() & 0xF0000000) == 0x20000000) {
        return;
    }
    func_020085dc(&data_02114854, arg0 + 8, 0x07000400, 0x400, 1);
}
