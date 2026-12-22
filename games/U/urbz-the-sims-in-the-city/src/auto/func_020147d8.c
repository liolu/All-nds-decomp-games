/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020180fc(); /* extern */
M2C_UNK func_02033b10();                         /* extern */
M2C_UNK func_020340f8(); /* extern */
M2C_UNK func_02034754();   /* extern */
s32 func_020a6d28();                         /* extern */
extern M2C_UNK data_02141120;
extern s32 data_027c0008;

void func_020147d8(void) {
    if (!(data_027c0008 & 0x80)) {
        func_02034754(3, 0, 0);
        func_02033b10(M2C_FIELD(&data_02141120, s32 *, 4));
        func_020180fc(0, 2, 1, 7, 2, 0);
        func_020340f8(1, 0x34, 0x1E, func_020a6d28(0xC8), 1);
        return;
    }
    func_02034754(3, 0, 0);
    func_02033b10(M2C_FIELD(&data_02141120, s32 *, 4));
    func_020180fc(0, 2, 6, 7, 2, 0);
    func_020340f8(1, 0x30, 0x35, func_020a6d28(0xC8), 1);
}
