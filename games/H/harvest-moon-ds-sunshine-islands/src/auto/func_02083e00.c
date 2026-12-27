#include "m2c.h"

void *func_02032460();                  /* extern */
s32 func_02083de4();                                /* extern */
extern s32 data_020f57c0;

s16 func_02083e00(s32 arg0, M2C_UNK arg1) {
    if (func_02083de4() == -1) {
        return 0;
    }
    return M2C_FIELD(func_02032460(data_020f57c0, arg1), s16 *, 4);
}
