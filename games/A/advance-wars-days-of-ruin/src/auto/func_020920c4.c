#include "m2c.h"

s32 func_01ffa770();                       /* extern */
extern M2C_UNK data_02102a70;

void func_020920c4(void *arg0) {
    if (func_01ffa770(&data_02102a70) == 0) {
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
}
