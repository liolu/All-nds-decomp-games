/* compiler: dsi/1.1 -O4,s */
#include "m2c.h"

s32 func_01ff9220();                             /* extern */
s32 func_01ff98a8();                             /* extern */
s32 func_02059c34();           /* extern */
void *func_02059f98();    /* extern */
s32 func_020663bc();                     /* extern */
M2C_UNK func_0206e6e0();                /* extern */
M2C_UNK func_02080dec(); /* extern */
M2C_UNK func_02087508();             /* extern */
M2C_UNK func_02089cb0();             /* extern */
s32 func_02089cd4();                 /* extern */
extern M2C_UNK data_020e85bc;
extern M2C_UNK data_020e89f4;

s32 func_02080b80(void *arg0, M2C_UNK arg1, s32 arg2) {
    void *temp_r0;

    if (func_02059c34(M2C_FIELD(arg0, s32 *, 4), arg1, 9) == 0) {
        return 0;
    }
    temp_r0 = func_02059f98(M2C_FIELD(arg0, s32 *, 4), 9, M2C_FIELD(arg0, s32 *, 0x6C), 0);
    if (temp_r0 == NULL) {
        return 0;
    }
    M2C_FIELD(temp_r0, s32 *, 0x2C) = func_01ff9220(arg2);
    M2C_FIELD(temp_r0, s32 *, 0x30) = func_02089cd4(arg0, arg1);
    func_02089cb0(temp_r0, arg1);
    M2C_FIELD(temp_r0, s32 *, 8)     = func_01ff98a8(M2C_FIELD(temp_r0, s32 *, 0x2C));
    M2C_FIELD(temp_r0, s32 *, 0xC)   = func_01ff98a8(M2C_FIELD(temp_r0, s32 *, 0x30));
    M2C_FIELD(temp_r0, s32 *, 0x28)  = 0x32;
    M2C_FIELD(temp_r0, s32 *, 0x68)  = 0x32;
    M2C_FIELD(temp_r0, s32 *, 0x84)  = func_01ff9220(M2C_FIELD(&data_020e85bc, s32 *, 8));
    M2C_FIELD(temp_r0, s32 *, 0xE0)  = func_020663bc(M2C_FIELD(arg0, s32 *, 4), arg0);
    M2C_FIELD(temp_r0, s32 *, 0x114) = 0;
    func_02087508(temp_r0, 0);
    M2C_FIELD(temp_r0, u8 *, 0xA8) = (u8) M2C_FIELD(arg0, u8 *, 0xA8);
    func_02080dec(temp_r0, &data_020e89f4, 0, 0, 0x41400000);
    func_0206e6e0(M2C_FIELD(arg0, s32 *, 0), 0x4F);
    return func_020663bc(M2C_FIELD(arg0, s32 *, 4), temp_r0);
}
