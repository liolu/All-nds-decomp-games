#include "m2c.h"

M2C_UNK func_02007688(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_0205d9fc(void *, M2C_UNK);             /* extern */
M2C_UNK func_0205daf4(s32, u8);                     /* extern */

void func_0205fde8(void *arg0, void *arg1) {
    func_0205daf4(M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(M2C_FIELD(arg1, void **, 0), u8 *, 0xEC));
    func_02007688(arg1, 0, 0x40);
    M2C_FIELD(arg1, void **, 0)   = NULL;
    M2C_FIELD(arg0, u8 *, 0x62DD) = (u8) (M2C_FIELD(arg0, u8 *, 0x62DD) - 1);
    func_0205d9fc(arg0, 1);
}
