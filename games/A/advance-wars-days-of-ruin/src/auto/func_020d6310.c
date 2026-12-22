#include "m2c.h"

s32 func_020d4dd0();                                /* extern */
s32 func_ov000_0219c7b0();                          /* extern */
M2C_UNK func_ov000_0219e948();                      /* extern */
extern void **data_027e0058;

void func_020d6310(void) {
    if (func_020d4dd0() == 0) {
        return;
    }
    func_ov000_0219e948();
    if (func_ov000_0219c7b0() != 2) {
        return;
    }
    M2C_FIELD(*data_027e0058, s16 *, 0x52B4) = 0;
}
