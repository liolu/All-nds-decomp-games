/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020ab398(); /* extern */
M2C_UNK func_020ab610();    /* extern */
M2C_UNK func_020ab67c();             /* extern */
M2C_UNK func_020b4658();                      /* extern */
M2C_UNK func_020c9034(); /* extern */
extern M2C_UNK data_021114f4;
extern M2C_UNK data_021140e4;
extern M2C_UNK func_020ab6a8;
extern M2C_UNK func_020ab6d8;
extern M2C_UNK func_020d5d08;
extern M2C_UNK func_020d5d30;

void *func_0209712c(void *arg0) {
    s16 temp_r1;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021114f4;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021140e4;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s16 *, 0xC)    = 0;
    M2C_FIELD(arg0, s16 *, 0xE)    = 0x3C;
    M2C_FIELD(arg0, s32 *, 0x10)   = 5;
    func_020b4658(arg0 + 0x14);
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    func_020c9034(arg0 + 0x20, 2, 0x3C, &func_020d5d30, &func_020d5d08);
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    func_020c9034(arg0 + 0x9C, 3, 0x8C, &func_020ab6d8, &func_020ab6a8);
    M2C_FIELD(arg0, s32 *, 0x240) = 0;
    M2C_FIELD(arg0, s16 *, 0xE)   = 0x14;
    temp_r1                       = M2C_FIELD(arg0, s16 *, 0xE);
    if ((s32) M2C_FIELD(arg0, s16 *, 0xC) > (s32) temp_r1) {
        M2C_FIELD(arg0, s16 *, 0xC) = temp_r1;
    }
    func_020ab398(arg0 + 0x1B4, 7, 8, 0, 1);
    func_020ab610(arg0 + 0x1B4, 0x38000, 0x30000);
    func_020ab67c(arg0 + 0x1B4, 0);
    return arg0;
}
