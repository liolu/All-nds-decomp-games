/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0201e58c();                            /* extern */
M2C_UNK func_020bc774();                            /* extern */
extern void *data_027e027c;
extern s32 data_027e0284;

void func_020bc850(void) {
    if (*M2C_FIELD(data_027e027c, u16 **, 0x40) != 0) {
        func_0201e58c();
        func_020bc774();
        *M2C_FIELD(data_027e027c, u16 **, 0x40)                                                 = 0;
        M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), s16 *, 0x18) = 0xF;
        return;
    }
    M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), s16 *, 0x18) = 0xF;
}
