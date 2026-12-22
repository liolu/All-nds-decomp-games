/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_01ff8d78();                     /* extern */
s32 func_02002fd8();                    /* extern */
s32 func_02003030();                    /* extern */
M2C_UNK func_02014f5c(); /* extern */
M2C_UNK func_02027424();        /* extern */
M2C_UNK func_020275cc();       /* extern */
M2C_UNK func_02027614();       /* extern */
M2C_UNK func_020277d8();  /* extern */
extern M2C_UNK data_022d6140;
extern void *data_027e0280;

void func_0204cff8(void) {
    s32 temp_r4;

    switch (M2C_FIELD(&data_022d6140, u8 *, 7)) {   /* irregular */
        case 0:
            func_02014f5c(7, 9, M2C_FIELD(data_027e0280, s32 *, 0xEC), 0x79000007, 0, 0);
            temp_r4 = func_02003030(M2C_FIELD(&data_022d6140, s32 *, 8), 0xE10);
            func_020277d8(0x18, 9, temp_r4, func_02002fd8(func_02003030(M2C_FIELD(&data_022d6140, s32 *, 8), 0x3C), 0x3C));
            break;
        case 2:
            func_02014f5c(7, 9, M2C_FIELD(data_027e0280, s32 *, 0xEC), 0x7900000A, 0, 0);
            func_020275cc(0x18, 9, M2C_FIELD(&data_022d6140, s32 *, 8));
            break;
        case 1:
            func_02014f5c(7, 9, M2C_FIELD(data_027e0280, s32 *, 0xEC), 0x7900000D, 0, 0);
            func_02027614(0x18, 9, M2C_FIELD(&data_022d6140, s32 *, 8));
            break;
        default:
            func_02014f5c(7, 9, M2C_FIELD(data_027e0280, s32 *, 0xEC), 0x7900000E, 0, 0);
            func_02027424(0x18, 9, M2C_FIELD(&data_022d6140, u8 *, 6));
            break;
    }
    func_01ff8d78(0);
}
