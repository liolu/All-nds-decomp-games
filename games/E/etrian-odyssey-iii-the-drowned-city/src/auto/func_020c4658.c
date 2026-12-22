/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0202b664();                           /* extern */
M2C_UNK func_0204bb24();                            /* extern */
M2C_UNK func_0204c1f4();                     /* extern */
extern M2C_UNK data_021365e0;

void func_020c4658(void) {
    void *temp_r0;

    func_0204bb24();
    func_0204c1f4(2);
    temp_r0                               = func_0202b664(0xC54);
    M2C_FIELD(&data_021365e0, void **, 4) = temp_r0;
    M2C_FIELD(temp_r0, s32 *, 0)          = 0;
    M2C_FIELD(temp_r0, s32 *, 4)          = 0;
}
