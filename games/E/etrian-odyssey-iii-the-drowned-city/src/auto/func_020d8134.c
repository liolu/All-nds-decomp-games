/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0206d8bc();       /* extern */
M2C_UNK func_020b4bac();                     /* extern */
M2C_UNK func_020b7f00(); /* extern */
M2C_UNK func_020b80b0();                            /* extern */
void *func_020d812c();                              /* extern */
s32 func_ov003_021592c4();                          /* extern */

void func_020d8134(void *arg0) {
    void *temp_r0;

    temp_r0                        = func_020d812c();
    M2C_FIELD(arg0, s32 *, 0x6C)   = -1;
    M2C_FIELD(temp_r0, s32 *, 0)   = 0;
    M2C_FIELD(temp_r0, s32 *, 4)   = 0;
    M2C_FIELD(temp_r0, s32 *, 8)   = 0;
    M2C_FIELD(temp_r0, s16 *, 0xC) = 0;
    func_020b4bac(1);
    func_020b80b0();
    func_020b7f00(0, 0, 0, 0, 0);
    func_0206d8bc(func_ov003_021592c4(), 0x7A, -1);
}
