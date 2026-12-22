/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020c332c();                            /* extern */
M2C_UNK func_ov005_0233a298();                      /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020d2500(void) {
    func_020c332c();
    func_ov005_0233a298();
    M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), s16 *, 0x18) = 0x14;
}
