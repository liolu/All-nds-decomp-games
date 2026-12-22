#include "m2c.h"

s32 func_0200b2b4();                         /* extern */
extern M2C_UNK data_022a56b0;

s32 func_0203c4e8(void) {
    if ((func_0200b2b4(9) != 0) && (M2C_FIELD(&data_022a56b0, s32 *, 0x28) == 0xF1208)) {
        return 0xF1207;
    }
    return M2C_FIELD(&data_022a56b0, s32 *, 0x28);
}
