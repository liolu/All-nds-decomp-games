#include "m2c.h"

M2C_UNK func_0203c148();                            /* extern */
M2C_UNK func_0203c2f4();                            /* extern */
M2C_UNK func_0203cae0();                            /* extern */
M2C_UNK func_02044480();                            /* extern */
M2C_UNK func_020480e8();                   /* extern */
M2C_UNK func_02048100();                   /* extern */
extern M2C_UNK data_02072860;
extern M2C_UNK data_02072870;
extern M2C_UNK data_0207287c;
extern M2C_UNK func_0203c098;
extern M2C_UNK func_0203c0d0;

void func_0203bfe0(void) {
    if (M2C_FIELD(&data_02072860, s32 *, 0xC) != 0) {
        return;
    }
    M2C_FIELD(&data_02072860, s32 *, 0xC) = 1;
    func_02044480();
    M2C_FIELD(&data_02072860, M2C_UNK **, 0x10) = &func_0203c098;
    M2C_FIELD(&data_02072860, s32 *, 0x14)      = 0;
    M2C_FIELD(&data_02072860, M2C_UNK **, 0x1C) = &func_0203c0d0;
    M2C_FIELD(&data_02072860, s32 *, 0x20)      = 0;
    func_020480e8(&data_02072870);
    func_02048100(&data_0207287c);
    func_0203c148();
    func_0203cae0();
    func_0203c2f4();
    M2C_FIELD(&data_02072860, s8 *, 0)  = -1;
    M2C_FIELD(&data_02072860, s32 *, 4) = 1;
}
