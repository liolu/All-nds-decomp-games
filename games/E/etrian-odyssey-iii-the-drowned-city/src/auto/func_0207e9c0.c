/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202b6e4();                         /* extern */
void *func_02063f44();                              /* extern */
void *func_02064424();                              /* extern */
M2C_UNK func_020697d8();           /* extern */
M2C_UNK func_0207e578();                            /* extern */

void func_0207e9c0(void) {
    void *temp_r4;

    M2C_FIELD(func_02063f44(), s32 *, 4) = 9;
    func_0207e578();
    func_02063f44();
    temp_r4 = func_02064424();
    func_02063f44();
    func_020697d8(M2C_FIELD(temp_r4, s32 *, 0x4C), M2C_FIELD(func_02064424(), s32 *, 0x24), 0);
    func_0202b6e4(M2C_FIELD(func_02063f44(), s32 *, 0xB0));
    M2C_FIELD(func_02063f44(), s32 *, 0xB0) = 0;
}
