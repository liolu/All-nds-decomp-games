#include "m2c.h"

M2C_UNK func_02022858();                         /* extern */
M2C_UNK func_0202b75c();                         /* extern */

void func_0202b074(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x7A) != 0) {
        func_0202b75c(M2C_FIELD(arg0, s32 *, 0x7C));
    }
    func_02022858(M2C_FIELD(arg0, s32 *, 0x7C));
}
