/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02003aec();         /* extern */
M2C_UNK func_02003cf8();         /* extern */
extern void *data_027e0280;

void func_02003248(void) {
    *M2C_FIELD(data_027e0280, s16 **, 8) = 0;
    if (((u32) (M2C_FIELD(data_027e0280, u16 *, 0x6C) << 0x18) >> 0x1F) == 1) {
        func_02003cf8(M2C_FIELD(data_027e0280, s16 **, 8), M2C_FIELD(data_027e0280, s32 *, 0x138), 0x400);
        return;
    }
    if (M2C_FIELD(data_027e0280, s32 *, 0xC) != 0) {
        return;
    }
    func_02003aec(M2C_FIELD(data_027e0280, s16 **, 8), M2C_FIELD(data_027e0280, s32 *, 0x138), 0x400);
    M2C_FIELD(data_027e0280, s32 *, 0xC) = 1;
}
