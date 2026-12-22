#include "m2c.h"

M2C_UNK func_020a23c4();                            /* extern */
M2C_UNK func_020a3498();                         /* extern */
M2C_UNK func_020cfd28();                            /* extern */
M2C_UNK func_020d1c58();                            /* extern */
M2C_UNK func_020d1ce0();                            /* extern */
M2C_UNK func_020d427c();                            /* extern */
extern void **data_027e0058;

void func_020d422c(void) {
    func_020a3498(M2C_FIELD(*data_027e0058, u16 *, 0x52A4));
    func_020d1c58();
    func_020d1ce0();
    func_020a23c4();
    func_020cfd28();
    func_020d427c();
    M2C_FIELD(*data_027e0058, s16 *, 0x52B0) = 4;
}
