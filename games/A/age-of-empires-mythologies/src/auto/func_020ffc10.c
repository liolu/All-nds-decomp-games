/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020eec38(); /* extern */
extern M2C_UNK data_02161448;
extern M2C_UNK func_020ffbec;
extern M2C_UNK func_020ffbf8;
extern M2C_UNK func_020ffc04;

s32 func_020ffc10(void) {
    if (M2C_FIELD(&data_02161448, s32 *, 8) == 0) {
        M2C_FIELD(&data_02161448, s32 *, 8) = func_020eec38(8, 0x64, 2, &func_020ffbec, &func_020ffbf8, &func_020ffc04);
    }
    return M2C_FIELD(&data_02161448, s32 *, 8);
}
