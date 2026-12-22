/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020340f8(); /* extern */
M2C_UNK func_02034754();   /* extern */
M2C_UNK func_0206d8d8();          /* extern */
s32 func_020a24f0();                                /* extern */
s32 func_020a2578();                                /* extern */
M2C_UNK func_020a2a74();                            /* extern */
s32 func_020a6d28();                             /* extern */
extern M2C_UNK data_0211bb70;
extern void *data_021420d0;

void func_020a2b44(void) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(data_021420d0, u8 *, 0x11) - 8;
    func_02034754(4, 2, 0);
    func_020340f8(1, 0x67, 0x14, func_020a6d28(temp_r4 + 0x28D), 1);
    func_020340f8(0x37, 0x40, 0x94, func_020a6d28(temp_r4 + 0x292), 1);
    func_020340f8(0x61, 0xC0, 0x94, func_020a6d28(temp_r4 + 0x297), 1);
    func_0206d8d8(0, &data_0211bb70);
    M2C_FIELD(data_021420d0, s32 *, 0x14) = func_020a2578();
    M2C_FIELD(data_021420d0, s32 *, 0x18) = func_020a24f0();
    func_020a2a74();
}
