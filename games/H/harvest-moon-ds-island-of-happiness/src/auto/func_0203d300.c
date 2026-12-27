#include "m2c.h"

M2C_UNK func_0203c898();                      /* extern */
M2C_UNK func_0204017c();                /* extern */
M2C_UNK func_02040268();                         /* extern */

void func_0203d300(void *arg0) {
    if (arg0 == NULL) {
        return;
    }
    func_0204017c(M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(arg0, u8 *, 0x92), M2C_FIELD(arg0, s32 *, 0x44));
    func_02040268(M2C_FIELD(arg0, s32 *, 0x74));
    func_0203c898(arg0);
}
