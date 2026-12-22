/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02003214();           /* extern */
M2C_UNK func_02003c78();                    /* extern */
s32 func_0200bdec();                       /* extern */
M2C_UNK func_0200c0e8();                         /* extern */
extern M2C_UNK data_02176e34;
extern void *data_027e0280;

void func_0202b8b0(s32 arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_0200bdec(&data_02176e34);
    func_02003c78(temp_r0, M2C_FIELD(data_027e0280, s32 *, 0x134) + (arg0 << 5));
    func_02003c78(temp_r0 + 0xB30, M2C_FIELD(data_027e0280, s32 *, 0x134) + ((arg0 + 0x130) << 5));
    func_02003214(temp_r0 + 0x11D0, (u16) ((arg1 + 0x10) << 5), 0x20);
    func_02003214(temp_r0 + 0x11F0, (u16) ((arg1 + 0x11) << 5), 0x20);
    func_0200c0e8(temp_r0);
}
