/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0206866c();                      /* extern */
M2C_UNK func_02068ecc();             /* extern */
M2C_UNK func_02068f9c();             /* extern */

void func_02068fb8(void *arg0, M2C_UNK arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x30) = arg2;
    M2C_FIELD(arg0, s32 *, 0x34) = -1;
    func_02068ecc(arg0 + 0x38, 1);
    func_0206866c(arg0);
    func_02068f9c(arg0, arg1);
}
