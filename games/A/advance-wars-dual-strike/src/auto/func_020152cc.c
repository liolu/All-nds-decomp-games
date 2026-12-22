/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02015324(); /* extern */
extern void *data_027e0280;

void func_020152cc(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, u16 arg4, u16 arg5) {
    func_02015324(
        arg0, arg1,
        M2C_FIELD(data_027e0280, s32 *, 0x130) +
            (((u32) (M2C_FIELD((data_027e0280 + (M2C_FIELD(data_027e0280, u8 *, 0xE1) * 2)), u16 *, 0x6E) << 0x1A) >> 0x1C)
             << 0xE),
        arg2, arg3, (s32) arg4, (s32) arg5);
}
