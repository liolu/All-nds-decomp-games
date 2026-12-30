#include "m2c.h"

M2C_UNK func_02004f18();                         /* extern */
M2C_UNK func_0208dd4c(); /* extern */
M2C_UNK func_0208de04(); /* extern */
extern M2C_UNK data_021077c0;

void func_0206d3ac(void *arg0, M2C_UNK arg1) {
    func_0208dd4c(&data_021077c0, 0x10, arg1);
    func_0208de04(&data_021077c0, 0x10, arg1);
    func_02004f18(M2C_FIELD(arg0, s32 *, 0x300));
    func_02004f18(M2C_FIELD(arg0, s32 *, 0x2FC));
}
