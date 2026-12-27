#include "m2c.h"

M2C_UNK func_020320a0(void *);                      /* extern */
M2C_UNK func_020321f8();                            /* extern */
M2C_UNK func_02032470(void *);                      /* extern */
M2C_UNK func_0203d048(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_0203d4ac(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_0203d880(void *, M2C_UNK, M2C_UNK);    /* extern */

void func_0203cfec(void *arg0) {
    func_020321f8();
    M2C_FIELD(arg0, s32 *, 0xA0F0) = 0;
    func_0203d048(arg0, 2, 1);
    func_0203d4ac(arg0, 0, 8);
    func_02032470(arg0);
    func_020320a0(arg0);
    func_0203d880(arg0, 0, 8);
}
