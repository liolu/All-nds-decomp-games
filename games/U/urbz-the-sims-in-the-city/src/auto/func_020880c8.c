/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0201814c(); /* extern */
M2C_UNK func_02033b10();                         /* extern */
M2C_UNK func_020340f8(); /* extern */
s32 func_020a6d28();                         /* extern */
extern void *data_021420d0;

void func_020880c8(void) {
    if (M2C_FIELD(data_021420d0, u8 *, 0x59) == 0) {
        return;
    }
    M2C_FIELD(data_021420d0, u8 *, 0x59) = 0U;
    func_0201814c(1, 9, 0, 0xF, 3);
    func_02033b10(M2C_FIELD(data_021420d0, s16 *, 4));
    func_020340f8(1, 0x80, 8, func_020a6d28(0xCA), 1);
}
