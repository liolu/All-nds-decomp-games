/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200b544();                      /* extern */
s32 func_0200b58c();                                /* extern */
void *func_0200c8e8();            /* extern */
M2C_UNK func_02136ea8();               /* extern */

void func_0200b484(void *arg0) {
    void *temp_r2;

    M2C_FIELD(arg0, void **, 0x40) =
        func_0200c8e8(func_0200b58c(), M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s32 *, 8), 0x20, 0);
    temp_r2 = M2C_FIELD(arg0, void **, 0x14);
    func_02136ea8(M2C_FIELD(temp_r2, s32 *, 4), M2C_FIELD(M2C_FIELD(arg0, void **, 0x40), s32 *, 8),
                  M2C_FIELD(temp_r2, s32 *, 8));
    func_0200b544(arg0);
}
