#include "m2c.h"

s32 func_0201f71c(M2C_UNK, M2C_UNK);                /* extern */
s32 func_02040ff4(void *, M2C_UNK);                 /* extern */
M2C_UNK func_0207a040(void *);                      /* extern */
M2C_UNK func_0207a1cc(void *);                      /* extern */

void func_0207a2cc(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xD4) != 0) {
        return;
    }
    if ((func_02040ff4(arg0 + 0xC, 7) == -1) && (M2C_FIELD(arg0, u8 *, 4) == 1)) {
        func_0207a040(arg0);
        if (func_0201f71c(0, 1) == 0) {
            return;
        }
        func_0207a1cc(arg0);
    }
}
