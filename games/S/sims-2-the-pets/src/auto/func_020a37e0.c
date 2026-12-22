/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020aa860();    /* extern */
M2C_UNK func_020b4658();                      /* extern */
M2C_UNK func_020c9034(); /* extern */
M2C_UNK func_020d5d30();                      /* extern */
extern M2C_UNK data_021114f4;
extern M2C_UNK data_02114e28;
extern M2C_UNK func_020ab6a8;
extern M2C_UNK func_020ab6d8;

void *func_020a37e0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021114f4;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02114e28;
    M2C_FIELD(arg0, s16 *, 4)      = 0;
    M2C_FIELD(arg0, s16 *, 6)      = 0x3C;
    M2C_FIELD(arg0, s32 *, 8)      = 5;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    func_020c9034(arg0 + 0x14, 1, 0x8C, &func_020ab6d8, &func_020ab6a8);
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    func_020d5d30(arg0 + 0xA4);
    func_020b4658(arg0 + 0xE0);
    func_020aa860(arg0 + 0x14, 0, 1);
    return arg0;
}
