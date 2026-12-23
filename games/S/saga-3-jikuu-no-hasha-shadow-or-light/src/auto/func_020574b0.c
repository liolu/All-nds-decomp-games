/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s16 func_0200f080();                                /* extern */
M2C_UNK func_02013748();                 /* extern */
M2C_UNK func_02050128();            /* extern */

s32 func_020574b0(void *arg0) {
    func_02050128(M2C_FIELD(arg0, void **, 0x28), M2C_FIELD(arg0, s32 *, 0x24), 0x40);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s16 *, 0x18) = func_0200f080();
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s16 *, 0xC)  = (s16) M2C_FIELD(arg0, s32 *, 0x30);
    func_02013748(M2C_FIELD(arg0, void **, 0x28), 0x40);
    return 1;
}
