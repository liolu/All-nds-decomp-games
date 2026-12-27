#include "m2c.h"

void *func_02032440();                  /* extern */
s32 func_02083b8c();                                /* extern */
extern s32 data_020f57c0;

s16 func_02083ba8(s32 arg0, M2C_UNK arg1) {
    if (func_02083b8c() == -1) {
        return 0;
    }
    return M2C_FIELD(func_02032440(data_020f57c0, arg1), s16 *, 4);
}
