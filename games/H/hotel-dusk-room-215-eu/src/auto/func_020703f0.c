#include "m2c.h"

M2C_UNK func_02004fc4();                         /* extern */
M2C_UNK func_0206e148();                            /* extern */
M2C_UNK func_020805dc();                         /* extern */
M2C_UNK func_02080740();                /* extern */
M2C_UNK func_0208b83c();          /* extern */
M2C_UNK func_0208bc80(); /* extern */
extern M2C_UNK data_02105024;

void func_020703f0(void *arg0, M2C_UNK arg1) {
    func_0206e148();
    func_0208bc80(&data_02105024, arg1, 1);
    func_0208b83c(&data_02105024, arg1);
    func_02080740(arg0 + 0x384, 0);
    func_02080740(arg0 + 0x3EC, 0);
    func_020805dc(arg0 + 0x384);
    func_020805dc(arg0 + 0x3EC);
    func_02004fc4(M2C_FIELD(arg0, s32 *, 0x37C));
    func_02004fc4(M2C_FIELD(arg0, s32 *, 0x380));
}
