#include "m2c.h"

M2C_UNK func_02059958(void *);                      /* extern */
s32 func_0206f628(s16, s16, s16, s16);              /* extern */

void func_02072c88(void *arg0) {
    M2C_FIELD(arg0, s16 *, 8) = (s16) (M2C_FIELD(arg0, s16 *, 8) + 1);
    if (func_0206f628(M2C_FIELD(arg0, s16 *, 0xA), M2C_FIELD(arg0, s16 *, 0xC), M2C_FIELD(arg0, s16 *, 8),
                      M2C_FIELD(arg0, s16 *, 0xE)) == 0) {
        return;
    }
    func_02059958(arg0);
}
