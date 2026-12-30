#include "m2c.h"

M2C_UNK func_02005f0c();          /* extern */
extern M2C_UNK data_020fddd4;

void func_02005f20(void *arg0, s32 arg1) {
    if (arg1 == 0) {
        func_02005f0c(&data_020fddd4, 3);
        func_02005f0c(&data_020fddd4, 4);
    }
    M2C_FIELD(arg0, s32 *, 0x50) = arg1;
}
