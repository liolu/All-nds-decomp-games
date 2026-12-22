/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0200b930();                         /* extern */
M2C_UNK func_0202612c();                            /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020d442c(void) {
    func_0202612c();
    func_0200b930(0x10009);
    M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), s16 *, 0x1C) = 0;
}
