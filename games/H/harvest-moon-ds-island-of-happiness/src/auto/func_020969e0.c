#include "m2c.h"

s32 func_0200195c();                    /* extern */
M2C_UNK func_020032d0();               /* extern */
M2C_UNK func_0206a190();            /* extern */
M2C_UNK func_02096a44();                            /* extern */

void func_020969e0(void *arg0, s32 arg1) {
    void *temp_r4;

    func_02096a44();
    M2C_FIELD(arg0, s32 *, 8) = arg1;
    func_0206a190(arg1, M2C_FIELD(arg0, s32 *, 0x28), M2C_FIELD(arg0, void **, 0x24));
    temp_r4 = M2C_FIELD(arg0, void **, 0x24);
    func_020032d0(M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), s32 *, 0x50), func_0200195c(M2C_FIELD(temp_r4, s32 *, 0x4C), 0),
                  M2C_FIELD(temp_r4, s32 *, 0x48));
}
