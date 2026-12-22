#include "m2c.h"

s32 func_0202b8f8(); /* extern */
extern M2C_UNK data_027e0d78;

s32 func_0202b864(M2C_UNK arg0, M2C_UNK arg1, s32 arg2) {
    if (!(M2C_FIELD(&data_027e0d78, u16 *, 0x34) & 1)) {
        return 0;
    }
    return func_0202b8f8(arg0, arg1, M2C_FIELD(&data_027e0d78, s32 *, 0x10), M2C_FIELD(&data_027e0d78, s32 *, 0x14), arg2);
}
