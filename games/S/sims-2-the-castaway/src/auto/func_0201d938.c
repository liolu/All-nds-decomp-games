#include "m2c.h"

M2C_UNK func_020a0aac(s32, void *);                 /* extern */
s32 func_020a0b2c(s32, void *);                     /* extern */
extern M2C_UNK data_020d61c0;

void func_0201d938(void *arg0) {
    if (func_020a0b2c(M2C_FIELD(&data_020d61c0, s32 *, 8), arg0) == 0) {
        func_020a0aac(M2C_FIELD(&data_020d61c0, s32 *, 8), arg0);
    }
    M2C_FIELD(arg0, s16 *, 0xA8) = 0;
}
