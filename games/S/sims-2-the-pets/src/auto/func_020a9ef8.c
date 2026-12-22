/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020aa638();                      /* extern */
M2C_UNK func_020b4658();                      /* extern */
extern M2C_UNK data_021114f4;
extern M2C_UNK data_02115810;

void *func_020a9ef8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021114f4;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02115810;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s16 *, 8)      = 0;
    M2C_FIELD(arg0, s16 *, 0xA)    = 0x3C;
    M2C_FIELD(arg0, s32 *, 0xC)    = 5;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    func_020b4658(arg0 + 0x1C);
    func_020aa638(arg0 + 0x24);
    return arg0;
}
