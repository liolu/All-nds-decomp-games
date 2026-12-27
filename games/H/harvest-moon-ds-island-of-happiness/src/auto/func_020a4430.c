#include "m2c.h"

M2C_UNK func_020a4f48();                 /* extern */

void func_020a4430(void *arg0, s32 arg1) {
    func_020a4f48(arg0, (0xA * arg1) + M2C_FIELD(arg0, u16 *, 0x24));
}
