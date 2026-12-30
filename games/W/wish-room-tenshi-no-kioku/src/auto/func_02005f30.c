#include "m2c.h"

M2C_UNK func_02005f1c();          /* extern */
extern M2C_UNK data_020fde94;

void func_02005f30(void *arg0, s32 arg1) {
    if (arg1 == 0) {
        func_02005f1c(&data_020fde94, 3);
        func_02005f1c(&data_020fde94, 4);
    }
    M2C_FIELD(arg0, s32 *, 0x50) = arg1;
}
