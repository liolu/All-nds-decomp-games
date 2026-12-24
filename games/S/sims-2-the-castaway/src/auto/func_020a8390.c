#include "m2c.h"

s32 func_020a7a78();                                /* extern */
M2C_UNK func_020a8794(void *, M2C_UNK);             /* extern */
M2C_UNK func_020a8e68(void *, M2C_UNK);             /* extern */

void func_020a8390(void *arg0, M2C_UNK arg1, s32 arg2) {
    if (arg2 == func_020a7a78()) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) ^ 1);
    if (arg2 == 1) {
        if (!(M2C_FIELD(arg0, s32 *, 4) & 2)) {
            return;
        }
        func_020a8794(arg0, arg1);
        return;
    }
    func_020a8e68(arg0, arg1);
}
