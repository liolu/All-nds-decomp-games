#include "m2c.h"

M2C_UNK func_02005fc8();          /* extern */
extern M2C_UNK data_02100e74;

void func_02005fdc(void *arg0, s32 arg1) {
    if (arg1 == 0) {
        func_02005fc8(&data_02100e74, 3);
        func_02005fc8(&data_02100e74, 4);
    }
    M2C_FIELD(arg0, s32 *, 0x50) = arg1;
}
