/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020276a8();                    /* extern */
M2C_UNK func_0202bae0();                     /* extern */
extern M2C_UNK data_020fedb0;

void func_0202ba04(void) {
    func_020276a8(M2C_FIELD(&data_020fedb0, s32 *, 0x1E0), M2C_FIELD(&data_020fedb0, s32 *, 0x5A4));
    func_0202bae0(0);
    M2C_FIELD(&data_020fedb0, s32 *, 0x5B8) = -1;
    M2C_FIELD(&data_020fedb0, s32 *, 0x5BC) = -1;
}
