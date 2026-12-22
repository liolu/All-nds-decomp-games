/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0202e594();          /* extern */
extern s32 data_020617a0;
extern M2C_UNK data_020617a4;
extern M2C_UNK func_0202f738;
extern M2C_UNK func_0202f7b0;

void func_0202fd28(void *arg0) {
    if (data_020617a0 == 0) {
        func_0202e594(&data_020617a4, 0);
        data_020617a0 = 1;
    }
    M2C_FIELD(arg0, M2C_UNK **, 8)    = &func_0202f7b0;
    M2C_FIELD(arg0, void **, 0xC)     = arg0;
    M2C_FIELD(arg0, M2C_UNK **, 0x14) = &func_0202f738;
    M2C_FIELD(arg0, void **, 0x18)    = arg0;
    M2C_FIELD(arg0, s32 *, 0x44)      = 0;
    M2C_FIELD(arg0, s32 *, 0x48)      = 0;
    M2C_FIELD(arg0, s32 *, 0x24)      = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~1);
    M2C_FIELD(arg0, s32 *, 0x24)      = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~2);
}
