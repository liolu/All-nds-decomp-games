#include "m2c.h"

M2C_UNK func_02004fc4();                         /* extern */
M2C_UNK func_0208f5c4(); /* extern */
M2C_UNK func_0208f67c(); /* extern */
extern M2C_UNK data_0210ac48;

void func_0206e148(void *arg0, M2C_UNK arg1) {
    func_0208f5c4(&data_0210ac48, 0x10, arg1);
    func_0208f67c(&data_0210ac48, 0x10, arg1);
    func_02004fc4(M2C_FIELD(arg0, s32 *, 0x300));
    func_02004fc4(M2C_FIELD(arg0, s32 *, 0x2FC));
}
