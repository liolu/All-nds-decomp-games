/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020180fc(); /* extern */
M2C_UNK func_02033b10();                         /* extern */
M2C_UNK func_020340f8(); /* extern */
M2C_UNK func_02034754();   /* extern */
s32 func_020a6d28();                         /* extern */
extern M2C_UNK data_02141120;

void func_0209ca88(void) {
    func_02034754(1, 0, 0);
    func_020180fc(0, 3, 3, 0xA, 2, 0);
    func_02033b10(M2C_FIELD(&data_02141120, s32 *, 4));
    func_020340f8(0x227, 0x40, 0x1A, func_020a6d28(0xC8), 1);
}
