#include "m2c.h"

M2C_UNK func_02006f8c();          /* extern */
M2C_UNK func_02008a70(); /* extern */
M2C_UNK *func_02027c9c();           /* extern */
M2C_UNK func_02038bd0();                            /* extern */
M2C_UNK func_02038c04();                            /* extern */
extern M2C_UNK data_020eca98;
extern M2C_UNK data_02148ea8;
extern M2C_UNK data_02149020;

void func_02038af4(void) {
    M2C_UNK *temp_r0;

    temp_r0                                     = func_02027c9c(0x320, 1);
    M2C_FIELD(&data_02148ea8, M2C_UNK **, 0x30) = temp_r0;
    func_02006f8c(temp_r0, 0x320);
    func_02008a70(0, M2C_FIELD(&data_02148ea8, M2C_UNK **, 0x30), 0x320);
    func_02006f8c(&data_02149020, 0x24);
    func_02008a70(0, &data_02149020, 0x24);
    func_02038bd0();
    M2C_FIELD(&data_02148ea8, s32 *, 0x2C) = 0;
    M2C_FIELD(&data_02148ea8, s32 *, 0x28) = 0;
    M2C_FIELD(&data_02148ea8, s32 *, 0x18) = 0;
    M2C_FIELD(&data_02148ea8, s16 *, 0)    = 0;
    M2C_FIELD(&data_020eca98, s32 *, 0x14) = -1;
    M2C_FIELD(&data_020eca98, s32 *, 0x10) = -1;
    M2C_FIELD(&data_02148ea8, s32 *, 0x1C) = 0;
    M2C_FIELD(&data_020eca98, s32 *, 0xC)  = -1;
    M2C_FIELD(&data_020eca98, s32 *, 8)    = -1;
    M2C_FIELD(&data_020eca98, s32 *, 4)    = -1;
    M2C_FIELD(&data_02148ea8, s32 *, 0x14) = 0;
    M2C_FIELD(&data_02148ea8, s32 *, 0x20) = 0;
    M2C_FIELD(&data_02149020, s32 *, 0)    = -1;
    M2C_FIELD(&data_02149020, s32 *, 4)    = -1;
    func_02038c04();
    M2C_FIELD(&data_02148ea8, s32 *, 0x10) = 0;
    M2C_FIELD(&data_02148ea8, s32 *, 0xC)  = 0;
    M2C_FIELD(&data_020eca98, s16 *, 0)    = -1;
    M2C_FIELD(&data_02148ea8, s32 *, 0x24) = 0;
    M2C_FIELD(&data_02148ea8, s32 *, 4)    = 0;
    M2C_FIELD(&data_02148ea8, s32 *, 8)    = 0;
}
