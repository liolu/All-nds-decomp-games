#include "m2c.h"

M2C_UNK func_0201a960();                      /* extern */
s32 func_0201c04c();                                /* extern */
M2C_UNK func_0201c060();                         /* extern */

void func_0201a91c(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_0201c04c();
    if (M2C_FIELD(arg0, s32 *, 0x64) != 2) {
        func_0201a960(arg0 + 0x9C);
    }
    func_0201c060(temp_r4);
}
