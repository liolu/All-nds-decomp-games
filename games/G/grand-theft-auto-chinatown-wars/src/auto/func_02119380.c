/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02110e24(); /* extern */
extern M2C_UNK func_021192c8;
extern M2C_UNK func_021192d4;
extern M2C_UNK func_021192dc;

s32 func_02119380(void **arg0) {
    void *temp_r4;

    temp_r4                          = *arg0;
    M2C_FIELD(temp_r4, s32 *, 0x5D0) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x5CC) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x5C8) = func_02110e24(0x20, 4, &func_021192c8, &func_021192d4, &func_021192dc);
    if (M2C_FIELD(temp_r4, s32 *, 0x5C8) != 0) {
        return 1;
    }
    return 0;
}
