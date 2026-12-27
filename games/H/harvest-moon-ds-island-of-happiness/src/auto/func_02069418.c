#include "m2c.h"

M2C_UNK func_02097f44();                         /* extern */

void func_02069418(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x10) == 0) {
        return;
    }
    func_02097f44(M2C_FIELD(arg0, s32 *, 0x14));
}
