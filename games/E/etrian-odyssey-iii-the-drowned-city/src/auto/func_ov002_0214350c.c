/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0206c6e4();                     /* extern */
s32 func_020b47f4();                                /* extern */
M2C_UNK func_ov002_021432e0();                      /* extern */
void *func_ov002_021434fc();                 /* extern */

void func_ov002_0214350c(M2C_UNK arg0) {
    void *temp_r0;

    func_ov002_021432e0();
    temp_r0                         = func_ov002_021434fc(arg0);
    M2C_FIELD(temp_r0, s32 *, 4)    = 0;
    M2C_FIELD(temp_r0, s32 *, 0)    = 0;
    M2C_FIELD(temp_r0, s32 *, 0x10) = func_020b47f4();
    M2C_FIELD(temp_r0, s32 *, 0x14) = 0;
    M2C_FIELD(temp_r0, s32 *, 8)    = 0;
    M2C_FIELD(temp_r0, s32 *, 0xC)  = 0;
    func_0206c6e4(2);
}
