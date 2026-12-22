#include "m2c.h"

M2C_UNK func_020640a8(); /* extern */
extern M2C_UNK data_020ff7b0;
extern M2C_UNK data_020ff7e0;
extern M2C_UNK data_020ff7ec;

void func_0205b058(void *arg0, s32 arg1) {
    if (arg0 == NULL) {
        func_020640a8(&data_020ff7ec, &data_020ff7e0, &data_020ff7b0, 0x1A3);
    }
    M2C_FIELD(arg0, s32 *, 0x40) = arg1;
}
