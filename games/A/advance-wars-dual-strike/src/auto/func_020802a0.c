/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0200b930();                         /* extern */
M2C_UNK func_02026168();                     /* extern */
M2C_UNK func_02026284();                            /* extern */
M2C_UNK func_020278a4();                            /* extern */
M2C_UNK func_02027928();                /* extern */
s32 func_0207c7f4();                                /* extern */
M2C_UNK func_0208077c();                            /* extern */
M2C_UNK func_0208230c();                     /* extern */
extern M2C_UNK data_022ce0f0;

void func_020802a0(void) {
    func_0200b930(0x10009);
    func_0208230c(0);
    func_0208230c(1);
    func_0208230c(2);
    func_02026284();
    if ((func_0207c7f4() != 0) && (M2C_FIELD(&data_022ce0f0, u8 *, 0x630) == 3)) {
        func_02026168(0xFE);
    }
    M2C_FIELD(&data_022ce0f0, u8 *, 0x630) = 1U;
    func_0208077c();
    if (func_0207c7f4() == 0) {
        func_02027928(0x48000004, 0x3C0);
        return;
    }
    func_020278a4();
}
