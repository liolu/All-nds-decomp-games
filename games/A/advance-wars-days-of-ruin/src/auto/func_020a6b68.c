#include "m2c.h"

M2C_UNK func_020a7f48();  /* extern */
M2C_UNK func_020b576c();                         /* extern */

void func_020a6b68(void *arg0) {
    func_020b576c(M2C_FIELD(arg0, s32 *, 0x54));
    func_020a7f48(0, M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s32 *, 0x38), 2);
}
