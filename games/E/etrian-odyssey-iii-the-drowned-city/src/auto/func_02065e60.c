/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_02063f44();                              /* extern */
void *func_02064424();                              /* extern */
M2C_UNK func_020697d8();           /* extern */
M2C_UNK func_020c88f0();                      /* extern */

s32 func_02065e60(void) {
    void *temp_r0;
    void *temp_r5;

    temp_r5 = func_02063f44();
    temp_r0 = func_02064424();
    func_020697d8(M2C_FIELD(temp_r0, s32 *, 0x4C), M2C_FIELD(temp_r0, s32 *, 0x24), 1);
    M2C_FIELD(temp_r5, s32 *, 4)   = 0xE;
    M2C_FIELD(temp_r0, s8 *, 0x84) = 3;
    func_020c88f0(temp_r5);
    return 0;
}
