/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020de25c();                            /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020de21c(void) {
    void *temp_r1;

    temp_r1                           = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48);
    M2C_FIELD(temp_r1, u16 *, 0x48DE) = (u16) (M2C_FIELD(temp_r1, u16 *, 0x48DE) & ~0x3C0);
    func_020de25c();
}
