/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0206ce24(); /* extern */
extern M2C_UNK func_02074d60;
extern M2C_UNK func_02074d6c;
extern M2C_UNK func_02074d74;

s32 func_02074e18(void **arg0) {
    void *temp_r4;

    temp_r4                          = *arg0;
    M2C_FIELD(temp_r4, s32 *, 0x5D0) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x5CC) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x5C8) = func_0206ce24(0x20, 4, &func_02074d60, &func_02074d6c, &func_02074d74);
    if (M2C_FIELD(temp_r4, s32 *, 0x5C8) != 0) {
        return 1;
    }
    return 0;
}
