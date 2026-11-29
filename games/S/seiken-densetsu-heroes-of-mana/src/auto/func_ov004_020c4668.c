#include "m2c.h"

s32 func_ov004_020b5b94(M2C_UNK);                   /* extern */
M2C_UNK func_ov004_020b5be4(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_ov004_020be750();                      /* extern */

void func_ov004_020c4668(void *arg0, M2C_UNK arg1) {
    func_ov004_020be750();
    M2C_FIELD(arg0, s32 *, 0x10) = func_ov004_020b5b94(arg1);
    M2C_FIELD(arg0, s32 *, 0x14) = func_ov004_020b5b94(arg1);
    M2C_FIELD(arg0, s32 *, 0x18) = func_ov004_020b5b94(arg1);
    func_ov004_020b5be4(arg1, 2);
}
