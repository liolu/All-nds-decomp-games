/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02095c74();         /* extern */
void *func_02095cb4();                   /* extern */

u16 func_020911d8(void *arg0) {
    M2C_FIELD(arg0, void **, 0x30) = func_02095cb4(arg0 + 4, M2C_FIELD(arg0, s32 *, 0));
    func_02095c74(arg0 + 4, M2C_FIELD(arg0, void **, 0x30), M2C_FIELD(arg0, s32 *, 0));
    return M2C_FIELD(M2C_FIELD(arg0, void **, 0x30), u16 *, 8);
}
