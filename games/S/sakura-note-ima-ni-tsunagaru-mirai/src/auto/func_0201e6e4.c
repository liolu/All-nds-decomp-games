#include "m2c.h"

M2C_UNK func_0200fdb0();                            /* extern */
M2C_UNK func_02014fcc();                   /* extern */
M2C_UNK func_02014fe4();                   /* extern */
M2C_UNK func_0201e90c();                            /* extern */
M2C_UNK func_0201eb44();                            /* extern */
M2C_UNK func_0201fa4c();                            /* extern */
extern M2C_UNK data_020ab0e0;
extern M2C_UNK data_020ab0f0;
extern M2C_UNK data_020ab0fc;
extern M2C_UNK func_0201e7a8;
extern M2C_UNK func_0201e7e0;

void func_0201e6e4(void) {
    if (M2C_FIELD(&data_020ab0e0, s32 *, 0xC) != 0) {
        return;
    }
    M2C_FIELD(&data_020ab0e0, s32 *, 0xC) = 1;
    func_0200fdb0();
    M2C_FIELD(&data_020ab0e0, M2C_UNK **, 0x10) = &func_0201e7a8;
    M2C_FIELD(&data_020ab0e0, s32 *, 0x14)      = 0;
    M2C_FIELD(&data_020ab0e0, M2C_UNK **, 0x1C) = &func_0201e7e0;
    M2C_FIELD(&data_020ab0e0, s32 *, 0x20)      = 0;
    func_02014fcc(&data_020ab0f0);
    func_02014fe4(&data_020ab0fc);
    func_0201e90c();
    func_0201fa4c();
    func_0201eb44();
    M2C_FIELD(&data_020ab0e0, s8 *, 0)  = -1;
    M2C_FIELD(&data_020ab0e0, s32 *, 4) = 1;
}
