#include "m2c.h"

M2C_UNK func_0212bd78();                            /* extern */
M2C_UNK func_0212d364(s32);                         /* extern */

void func_0213428c(s32 arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 0) == 0) {
        func_0212bd78(arg0);
    }
    func_0212d364(M2C_FIELD(arg1, s32 *, 4));
}
