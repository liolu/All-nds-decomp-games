/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02041374();                            /* extern */
M2C_UNK func_02044c38();                   /* extern */
M2C_UNK func_02044c48();                   /* extern */
M2C_UNK func_0204e1e0();                            /* extern */
M2C_UNK func_0204e3bc();                            /* extern */
M2C_UNK func_0204ed04();                            /* extern */
extern M2C_UNK data_020cc360;
extern M2C_UNK data_020cc370;
extern M2C_UNK data_020cc37c;
extern M2C_UNK func_0204e0fc;
extern M2C_UNK func_0204e124;

void func_0204e030(void) {
    if (M2C_FIELD(&data_020cc360, s32 *, 0xC) == 0) {
        M2C_FIELD(&data_020cc360, s32 *, 0xC) = 1;
        func_02041374();
        M2C_FIELD(&data_020cc360, M2C_UNK **, 0x10) = &func_0204e0fc;
        M2C_FIELD(&data_020cc360, s32 *, 0x14)      = 0;
        M2C_FIELD(&data_020cc360, M2C_UNK **, 0x1C) = &func_0204e124;
        M2C_FIELD(&data_020cc360, s32 *, 0x20)      = 0;
        func_02044c38(&data_020cc370);
        func_02044c48(&data_020cc37c);
        func_0204e1e0();
        func_0204ed04();
        func_0204e3bc();
        M2C_FIELD(&data_020cc360, s8 *, 0)  = -1;
        M2C_FIELD(&data_020cc360, s32 *, 4) = 1;
    }
}
