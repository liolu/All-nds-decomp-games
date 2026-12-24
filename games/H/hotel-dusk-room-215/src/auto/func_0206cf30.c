#include "m2c.h"

M2C_UNK func_02004f30();                         /* extern */
M2C_UNK func_0208dc80(); /* extern */
M2C_UNK func_0208dd38(); /* extern */
extern M2C_UNK data_02107740;

void func_0206cf30(void *arg0, M2C_UNK arg1) {
    func_0208dc80(&data_02107740, 0x10, arg1);
    func_0208dd38(&data_02107740, 0x10, arg1);
    func_02004f30(M2C_FIELD(arg0, s32 *, 0x300));
    func_02004f30(M2C_FIELD(arg0, s32 *, 0x2FC));
}
