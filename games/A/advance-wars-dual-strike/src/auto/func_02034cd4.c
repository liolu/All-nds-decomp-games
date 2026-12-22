/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02021d88(); /* extern */
M2C_UNK func_02034f68(); /* extern */
M2C_UNK func_02035004(); /* extern */
s32 func_02035fe4();                                /* extern */
s32 func_021071f4();                                /* extern */
extern M2C_UNK data_022d6048;
extern M2C_UNK data_027e0048;
extern M2C_UNK data_027e0060;
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_02034cd4(M2C_UNK arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r4;
    u8 temp_r0;

    temp_r0 = M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), u8 *, 0x58);
    if (temp_r0 == 1) {
        if (func_02035fe4() == 1) {
            temp_r4 = (arg1 + 0x70) & 0x1FF;
            func_02021d88(7, temp_r4, (u8) (arg2 + 0x2A), &data_027e0060, 0xB000, 0x2F4);
            func_02035004(arg0, arg1 + 0x50, arg2 + 0x38, 0, arg3);
            func_02021d88(6, temp_r4, (u8) (arg2 + 0x68), &data_027e0048, 0xC000, 0x344);
            return;
        }
        func_02034f68(arg0, arg1, arg2 + 0x28, 0, arg3);
        func_02021d88(6, (arg1 + 0x70) & 0x1FF, (u8) (arg2 + 0x68), &data_027e0048, 0xC000, 0x344);
        return;
    }
    if ((temp_r0 == 0) && (func_021071f4() == 0) &&
        ((u32) M2C_FIELD(M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), void **, 0x1C4), u16 *,
                         0x34) <= 0xE7U)) {
        func_02021d88(7, (arg1 + 0x70) & 0x1FF, (u8) (arg2 + 0x3A), &data_027e0060, 0xB000, 0x2F4);
        func_02035004(arg0, arg1 + 0x50, arg2 + 0x48, 0, arg3);
        return;
    }
    switch (M2C_FIELD(&data_022d6048, u8 *, 8)) {   /* irregular */
        case 1:
            func_02034f68(arg0, arg1, arg2 + 0x38, 0, arg3);
            return;
        case 2:
            func_02034f68(arg0, arg1, arg2 + 0x1C, 0, arg3);
            func_02034f68(arg0, arg1, arg2 + 0x54, 1, arg3);
            return;
        default:
            func_02034f68(arg0, arg1, arg2, 0, arg3);
            func_02034f68(arg0, arg1, arg2 + 0x38, 1, arg3);
            func_02034f68(arg0, arg1, arg2 + 0x70, 2, arg3);
            return;
    }
}
