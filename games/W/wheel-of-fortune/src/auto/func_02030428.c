/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0202ff84();                            /* extern */
M2C_UNK func_02030674();                            /* extern */
M2C_UNK func_02030b54();                            /* extern */
M2C_UNK func_020af544();                            /* extern */
M2C_UNK func_020b0cfc();                   /* extern */
M2C_UNK func_020b0d14();                   /* extern */
extern M2C_UNK data_020f0720;
extern M2C_UNK data_020f0730;
extern M2C_UNK data_020f0740;
extern M2C_UNK func_020304b8;
extern M2C_UNK func_020304e0;

void func_02030428(void) {
    if (M2C_FIELD(&data_020f0720, s32 *, 4) == 0) {
        M2C_FIELD(&data_020f0720, s32 *, 4) = 1;
        func_020af544();
        M2C_FIELD(&data_020f0720, M2C_UNK **, 0x20) = &func_020304b8;
        M2C_FIELD(&data_020f0720, s32 *, 0x24)      = 0;
        M2C_FIELD(&data_020f0720, M2C_UNK **, 0x10) = &func_020304e0;
        M2C_FIELD(&data_020f0720, s32 *, 0x14)      = 0;
        func_020b0cfc(&data_020f0740);
        func_020b0d14(&data_020f0730);
        func_02030b54();
        func_0202ff84();
        func_02030674();
        M2C_FIELD(&data_020f0720, s8 *, 0)    = -1;
        M2C_FIELD(&data_020f0720, s32 *, 0xC) = 1;
    }
}
