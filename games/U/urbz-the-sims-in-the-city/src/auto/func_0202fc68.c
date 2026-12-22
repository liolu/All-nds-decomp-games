/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02033b10();                         /* extern */
M2C_UNK func_020340f8(); /* extern */
M2C_UNK func_02034754();   /* extern */
s32 func_020a6d28();                         /* extern */
extern void *data_021420d0;

void func_0202fc68(void) {
    func_02034754(2, 2, 0);
    func_02033b10(M2C_FIELD(data_021420d0, s16 *, 4));
    func_020340f8(1, 0x3D, 0x12, func_020a6d28(0xC8), 2);
}
