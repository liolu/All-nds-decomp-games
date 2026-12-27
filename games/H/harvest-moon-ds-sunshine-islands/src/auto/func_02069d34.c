#include "m2c.h"

M2C_UNK func_02069eb8();                      /* extern */
M2C_UNK func_02069ecc();                      /* extern */
M2C_UNK func_02069f28();                      /* extern */
M2C_UNK func_02069f58();                      /* extern */
M2C_UNK func_0206a144();                      /* extern */
M2C_UNK func_ov001_02155c80();                      /* extern */
extern M2C_UNK data_020c13cc;

void *func_02069d34(void *arg0, s32 arg1, s32 arg2) {
    func_ov001_02155c80();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c13cc;
    M2C_FIELD(arg0, s32 *, 0x30)   = 0;
    M2C_FIELD(arg0, s32 *, 0x34)   = arg2;
    func_02069eb8(arg0);
    func_02069ecc(arg0);
    func_02069f28(arg0);
    func_02069f58(arg0);
    func_0206a144(arg0);
    return arg0;
}
