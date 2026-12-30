#include "m2c.h"

M2C_UNK func_020802d4();     /* extern */
extern M2C_UNK data_02100d78;

s32 func_020a5ff8(void *arg0) {
    func_020802d4(&data_02100d78, 5, M2C_FIELD(arg0, s16 *, 4));
    return 0;
}
