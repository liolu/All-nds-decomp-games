#include "m2c.h"

void *func_020051a8(); /* extern */
M2C_UNK func_020052b4();          /* extern */
M2C_UNK func_0209a0d0();                   /* extern */
M2C_UNK func_020c38ec();        /* extern */
extern M2C_UNK data_020e7318;
extern M2C_UNK data_020fd878;

void func_020054b4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r9;
    void *temp_r8;

    if (M2C_FIELD(arg0, void **, 0) != NULL) {
        func_0209a0d0(&data_020e7318);
    }
    func_020052b4(&data_020fd878, 0);
    temp_r9 = arg3 << 5;
    temp_r8 = func_020051a8(&data_020fd878, 0, temp_r9, 0, 1);
    func_020052b4(&data_020fd878, 9);
    func_020c38ec(0, temp_r8, temp_r9);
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
