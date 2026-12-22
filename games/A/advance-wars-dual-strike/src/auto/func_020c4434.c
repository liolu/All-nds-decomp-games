/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0201e778();                         /* extern */
M2C_UNK func_0201e7cc();                         /* extern */
M2C_UNK func_020e44b8();                    /* extern */
s32 func_020ebab8();                                /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020c4434(void) {
    func_0201e778(M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), u16 *, 2));
    func_0201e7cc(M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), u16 *, 2));
    func_020e44b8(M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), u16 *, 2), func_020ebab8());
}
