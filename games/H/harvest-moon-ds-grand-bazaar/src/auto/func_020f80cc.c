#include "m2c.h"

M2C_UNK func_020f7df8();                            /* extern */
extern void *data_0227e4d4;

void func_020f80cc(M2C_UNK arg0, M2C_UNK arg1) {
    if (M2C_FIELD(data_0227e4d4, s32 *, 0x28) != 4) {
        func_020f7df8();
    }
    M2C_FIELD(data_0227e4d4, M2C_UNK(**)(M2C_UNK, M2C_UNK, s32), 0x78)(arg0, arg1, M2C_FIELD(data_0227e4d4, s32 *, 0x7C));
}
