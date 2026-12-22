#include "m2c.h"

s32 func_0203c76c();                  /* extern */
s32 func_0203c7f8();                       /* extern */
M2C_UNK func_0203ee90();                    /* extern */
extern M2C_UNK data_021bca48;

void func_0203eea4(void *arg0, s32 arg1) {
    s32 temp_r0;

    if (func_0203c7f8(&data_021bca48) != 1) {
        return;
    }
    temp_r0                      = func_0203c76c(&data_021bca48, arg1);
    M2C_FIELD(arg0, s32 *, 0x68) = arg1;
    func_0203ee90(temp_r0, M2C_FIELD(arg0, s32 *, 8));
}
