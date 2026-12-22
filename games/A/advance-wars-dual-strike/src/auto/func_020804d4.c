/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0200b930();                         /* extern */
M2C_UNK func_02026284();                            /* extern */
M2C_UNK func_02027928();                /* extern */
s32 func_0207c7f4();                                /* extern */
M2C_UNK func_02080670();                            /* extern */
M2C_UNK func_02082370();       /* extern */
extern M2C_UNK data_022ce0f0;

void func_020804d4(u8 arg0) {
    func_0200b930(0x10006);
    func_02082370(0, 0x70, (u16) ((arg0 * 0x10) + 0x38));
    M2C_FIELD(&data_022ce0f0, u8 *, 0x631) = arg0;
    M2C_FIELD(&data_022ce0f0, s8 *, 0x630) = 2;
    if (func_0207c7f4() == 0) {
        func_02026284();
    }
    func_02080670();
    if (M2C_FIELD(&data_022ce0f0, u8 *, 0x631) == func_0207c7f4()) {
        func_02027928(0x48000005, 0x3C0);
        return;
    }
    func_02027928(0x48000006, 0x3C0);
}
