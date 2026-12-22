/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020180fc(); /* extern */
M2C_UNK func_02033b10();                         /* extern */
M2C_UNK func_020340f8(); /* extern */
s32 func_020a6d28();                         /* extern */
extern void *data_021420d0;

void func_0200ff24(s32 arg0) {
    func_020180fc(0, 1, 1, 5, 4, 0);
    if (arg0 == 0) {
        return;
    }
    func_02033b10(M2C_FIELD(data_021420d0, u16 *, 0x40));
    func_020340f8(1, 0x1C, 0x14, func_020a6d28(0xCA), 1);
}
