#include "m2c.h"

void *func_02032450();                  /* extern */
s32 func_02083cb8();                                /* extern */
extern s32 data_020f57c0;

s16 func_02083cd4(s32 arg0, M2C_UNK arg1) {
    if (func_02083cb8() == -1) {
        return 0;
    }
    return M2C_FIELD(func_02032450(data_020f57c0, arg1), s16 *, 4);
}
