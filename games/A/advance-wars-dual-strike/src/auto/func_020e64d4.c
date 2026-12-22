/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_01ff8a18();           /* extern */
M2C_UNK func_01ff8d78();                     /* extern */
M2C_UNK func_02003158(); /* extern */
M2C_UNK func_0200beb4();              /* extern */
M2C_UNK func_02115ea0();                   /* extern */
extern M2C_UNK data_021863b8;
extern M2C_UNK data_021863c0;
extern void *data_027e0280;

void func_020e64d4(void *arg0) {
    func_02115ea0(&data_021863b8);
    func_0200beb4(
        M2C_FIELD(data_027e0280, s32 *, 0x130) +
            (((u32) (M2C_FIELD((data_027e0280 + (M2C_FIELD(data_027e0280, u8 *, 0xE1) * 2)), u16 *, 0x6E) << 0x1A) >> 0x1C)
             << 0xE) +
            0x5100,
        &data_021863c0);
    func_0200beb4(M2C_FIELD(data_027e0280, s32 *, 0xEC), M2C_FIELD(arg0, M2C_UNK **, 0x4C));
    func_01ff8a18(M2C_FIELD(data_027e0280, s32 *, 0xEC), 0x800, 0x1288);
    func_02003158(M2C_FIELD(arg0, s32 *, 0x50), 0, 0x20, 0x20);
    func_01ff8d78(0);
}
