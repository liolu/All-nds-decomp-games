/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020b4658();                      /* extern */
M2C_UNK func_020c9034(); /* extern */
extern M2C_UNK data_021114f4;
extern M2C_UNK data_02115500;
extern M2C_UNK func_020ab6a8;
extern M2C_UNK func_020ab6d8;
extern M2C_UNK func_020d6888;
extern M2C_UNK func_020d68b0;

void *func_020a7918(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021114f4;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02115500;
    M2C_FIELD(arg0, s32 *, 4)      = -1;
    M2C_FIELD(arg0, s16 *, 8)      = 0;
    M2C_FIELD(arg0, s16 *, 0xA)    = 0x3C;
    M2C_FIELD(arg0, s32 *, 0xC)    = 5;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    func_020b4658(arg0 + 0x18);
    func_020c9034(arg0 + 0x20, 1, 0x8C, &func_020ab6d8, &func_020ab6a8);
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    func_020c9034(arg0 + 0xB4, 1, 0x63C, &func_020d68b0, &func_020d6888);
    return arg0;
}
