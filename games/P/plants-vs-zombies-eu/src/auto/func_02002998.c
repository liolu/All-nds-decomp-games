/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020031c4();                         /* extern */
M2C_UNK func_02006e14();                            /* extern */
extern s32 data_020e1604;
extern M2C_UNK data_020fe480;

void func_02002998(void) {
    if (data_020e1604 != -1) {
        func_02006e14();
    }
    func_020031c4(M2C_FIELD(&data_020fe480, s32 *, 0x14));
    M2C_FIELD(&data_020fe480, s32 *, 0x1C) = 0;
    M2C_FIELD(&data_020fe480, s32 *, 0x18) = 0;
    M2C_FIELD(&data_020fe480, s32 *, 4)    = 0;
    M2C_FIELD(&data_020fe480, s32 *, 0x14) = 0;
}
