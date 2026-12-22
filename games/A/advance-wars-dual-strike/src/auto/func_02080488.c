/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0200b930();                         /* extern */
M2C_UNK func_02026168();                     /* extern */
M2C_UNK func_02026284();                            /* extern */
s32 func_0207c7f4();                                /* extern */
M2C_UNK func_02080c28();                            /* extern */
extern M2C_UNK data_022ce0f0;

void func_02080488(void) {
    func_0200b930(0x10009);
    M2C_FIELD(&data_022ce0f0, s8 *, 0x630) = 0;
    if (func_0207c7f4() == 0) {
        func_02026284();
        func_02026168(0xFE);
    }
    func_02080c28();
}
