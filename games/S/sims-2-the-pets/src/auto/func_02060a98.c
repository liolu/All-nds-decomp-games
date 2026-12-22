/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020aa638();                      /* extern */
M2C_UNK func_020b4658();                      /* extern */
extern M2C_UNK data_0210a3c0;
extern M2C_UNK data_021114f4;

void *func_02060a98(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021114f4;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0210a3c0;
    M2C_FIELD(arg0, s16 *, 4)      = 0;
    M2C_FIELD(arg0, s16 *, 6)      = 0x3C;
    M2C_FIELD(arg0, s32 *, 8)      = 5;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    func_020b4658(arg0 + 0x18);
    func_020aa638(arg0 + 0x20);
    M2C_FIELD(arg0, s32 *, 0x22C) = 0;
    return arg0;
}
