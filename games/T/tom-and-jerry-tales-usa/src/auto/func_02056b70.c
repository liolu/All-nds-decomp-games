#include "m2c.h"

s32 func_02056af4(M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK);
M2C_UNK func_02057178();
extern M2C_UNK data_021b24d4;
extern M2C_UNK func_02057168;

s32 func_02056b70(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0                                = func_02056af4(arg0, arg1, &func_02057168, 0);
    M2C_FIELD(&data_021b24d4, s32 *, 0x24) = temp_r0;
    if (temp_r0 == 0) {
        func_02057178();
    }
    return M2C_FIELD(&data_021b24d4, s32 *, 0x24);
}
