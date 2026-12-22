/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02003cf8();           /* extern */
M2C_UNK func_0201e6ac();                         /* extern */
extern s32 data_027e027c;
extern void *data_027e0280;
extern s32 data_027e0284;

void func_020fbc28(void) {
    func_02003cf8(M2C_FIELD(data_027e0280, s32 *, 0xEC), M2C_FIELD(data_027e0280, s32 *, 0xE4), 0x800);
    func_02003cf8(M2C_FIELD(data_027e0280, s32 *, 0x100), M2C_FIELD(data_027e0280, s32 *, 0xF8), 0x800);
    func_0201e6ac(M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), u16 *, 2));
}
