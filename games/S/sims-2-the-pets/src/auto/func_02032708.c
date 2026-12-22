/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020a2dbc();                      /* extern */
M2C_UNK func_020aa860();    /* extern */
M2C_UNK func_020b4658();                      /* extern */
M2C_UNK func_020c9034(); /* extern */
extern M2C_UNK data_02107174;
extern M2C_UNK data_021114f4;
extern M2C_UNK func_020ab6a8;
extern M2C_UNK func_020ab6d8;

void *func_02032708(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021114f4;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02107174;
    M2C_FIELD(arg0, s16 *, 8)      = 0;
    M2C_FIELD(arg0, s16 *, 0xA)    = 0x3C;
    M2C_FIELD(arg0, s32 *, 0xC)    = 5;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    func_020c9034(arg0 + 0x18, 1, 0x8C, &func_020ab6d8, &func_020ab6a8);
    M2C_FIELD(arg0, s32 *, 0xA8) = 0;
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    func_020a2dbc(arg0 + 0xB0);
    M2C_FIELD(arg0, s32 *, 0x1018) = 0;
    M2C_FIELD(arg0, s32 *, 0x101C) = 0;
    func_020b4658(arg0 + 0x1020);
    func_020aa860(arg0 + 0x18, 0, 1);
    return arg0;
}
