#include "m2c.h"

M2C_UNK func_02005f34();          /* extern */
extern M2C_UNK data_020fd994;

void func_02005f48(void *arg0, s32 arg1) {
    if (arg1 == 0) {
        func_02005f34(&data_020fd994, 3);
        func_02005f34(&data_020fd994, 4);
    }
    M2C_FIELD(arg0, s32 *, 0x50) = arg1;
}
