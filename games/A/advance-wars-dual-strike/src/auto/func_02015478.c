/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020151a8(); /* extern */
M2C_UNK func_02015fc0();                         /* extern */
M2C_UNK func_020179b0();          /* extern */
extern M2C_UNK data_0217503c;
extern s8 data_022be54c;
extern void *data_027e0280;

void func_02015478(M2C_UNK arg0, M2C_UNK arg1, s32 arg2, s32 arg3, u16 arg4, u16 arg5, u16 arg6) {
    s32 temp_r4;

    temp_r4       = M2C_FIELD(data_027e0280, s32 *, 0x18);
    data_022be54c = 0;
    func_020151a8(
        temp_r4, arg0, arg1,
        M2C_FIELD(data_027e0280, s32 *, 0x130) +
            (((u32) (M2C_FIELD((data_027e0280 + (M2C_FIELD(data_027e0280, u8 *, 0xE1) * 2)), u16 *, 0x6E) << 0x1A) >> 0x1C)
             << 0xE),
        arg2, arg3, (s32) arg4, (s32) arg5, (s32) arg6);
    func_02015fc0(temp_r4);
    func_020179b0(&data_0217503c, 0);
}
