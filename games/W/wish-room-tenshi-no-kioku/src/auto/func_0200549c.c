#include "m2c.h"

void *func_02005190(); /* extern */
M2C_UNK func_0200529c();          /* extern */
M2C_UNK func_0209a0d8();                   /* extern */
M2C_UNK func_020c3bd8();        /* extern */
extern M2C_UNK data_020e74f8;
extern M2C_UNK data_020fdd78;

void func_0200549c(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r9;
    void *temp_r8;

    if (M2C_FIELD(arg0, void **, 0) != NULL) {
        func_0209a0d8(&data_020e74f8);
    }
    func_0200529c(&data_020fdd78, 0);
    temp_r9 = arg3 << 5;
    temp_r8 = func_02005190(&data_020fdd78, 0, temp_r9, 0, 1);
    func_0200529c(&data_020fdd78, 9);
    func_020c3bd8(0, temp_r8, temp_r9);
    M2C_FIELD(temp_r8, s32 *, 0)    = arg1;
    M2C_FIELD(temp_r8, s32 *, 4)    = arg2;
    M2C_FIELD(temp_r8, s32 *, 8)    = 0xCD;
    M2C_FIELD(temp_r8, s32 *, 0xC)  = 0;
    M2C_FIELD(temp_r8, s32 *, 0x10) = 0;
    M2C_FIELD(temp_r8, s32 *, 0x14) = 0;
    M2C_FIELD(temp_r8, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, void **, 0)     = temp_r8;
    M2C_FIELD(arg0, s32 *, 4)       = arg3;
}
