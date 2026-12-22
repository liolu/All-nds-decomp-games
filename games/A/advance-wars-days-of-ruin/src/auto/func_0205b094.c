#include "m2c.h"

M2C_UNK func_020640a8(); /* extern */
extern M2C_UNK data_020ff7c8;
extern M2C_UNK data_020ff7e0;
extern M2C_UNK data_020ff7ec;

s32 func_0205b094(void *arg0) {
    if (arg0 == NULL) {
        func_020640a8(&data_020ff7ec, &data_020ff7e0, &data_020ff7c8, 0x1AA);
    }
    return M2C_FIELD(arg0, s32 *, 0x40);
}
