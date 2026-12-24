#include "m2c.h"

M2C_UNK func_020591c4(s32);                         /* extern */
M2C_UNK func_0205fe40(M2C_UNK *, s32);              /* extern */
extern M2C_UNK data_020c3f54;

void func_0206f5f4(void *arg0) {
    func_0205fe40(&data_020c3f54, 0x1993A570);
    func_020591c4(M2C_FIELD(arg0, s32 *, 0x210));
}
