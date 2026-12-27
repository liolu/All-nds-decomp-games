#include "m2c.h"

M2C_UNK func_020c80a0();                            /* extern */
M2C_UNK func_020ca9c8();                   /* extern */
M2C_UNK func_020ca9e0();                   /* extern */
M2C_UNK func_0213389c();                            /* extern */
M2C_UNK func_02133b30();                            /* extern */
M2C_UNK func_02134790();                            /* extern */
extern M2C_UNK data_02281720;
extern M2C_UNK data_02281730;
extern M2C_UNK data_0228173c;
extern M2C_UNK func_0213375c;
extern M2C_UNK func_02133794;

void func_021335c4(void) {
    if (M2C_FIELD(&data_02281720, s32 *, 0xC) != 0) {
        return;
    }
    M2C_FIELD(&data_02281720, s32 *, 0xC) = 1;
    func_020c80a0();
    M2C_FIELD(&data_02281720, M2C_UNK **, 0x10) = &func_0213375c;
    M2C_FIELD(&data_02281720, s32 *, 0x14)      = 0;
    M2C_FIELD(&data_02281720, M2C_UNK **, 0x1C) = &func_02133794;
    M2C_FIELD(&data_02281720, s32 *, 0x20)      = 0;
    func_020ca9c8(&data_02281730);
    func_020ca9e0(&data_0228173c);
    func_0213389c();
    func_02134790();
    func_02133b30();
    M2C_FIELD(&data_02281720, s8 *, 0)  = -1;
    M2C_FIELD(&data_02281720, s32 *, 4) = 1;
}
