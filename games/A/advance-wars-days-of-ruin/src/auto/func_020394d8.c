#include "m2c.h"

M2C_UNK func_02039204();                            /* extern */
extern void *data_0213d1f8;

void func_020394d8(M2C_UNK arg0, M2C_UNK arg1) {
    if (M2C_FIELD(data_0213d1f8, s32 *, 0x28) != 4) {
        func_02039204();
    }
    M2C_FIELD(data_0213d1f8, M2C_UNK(**)(M2C_UNK, M2C_UNK, s32), 0x78)(arg0, arg1, M2C_FIELD(data_0213d1f8, s32 *, 0x7C));
}
