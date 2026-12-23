/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0205f680();                   /* extern */
void *func_0205fd7c();                     /* extern */
M2C_UNK func_0212b4d8(); /* extern */
extern M2C_UNK data_02142864;
extern s32 data_0215a97c;
extern M2C_UNK data_0215a98c;
extern M2C_UNK data_0215dac4;
extern M2C_UNK func_0205f69c;

void *func_020608bc(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02142864;
    M2C_FIELD(arg0, s32 *, 4)      = 0x57;
    M2C_FIELD(arg0, s32 *, 8)      = 1;
    M2C_FIELD(arg0, s8 *, 0xC)     = 0;
    M2C_FIELD(arg0, s8 *, 0xD)     = 1;
    M2C_FIELD(arg0, s8 *, 0xE)     = 1;
    M2C_FIELD(arg0, s8 *, 0xF)     = 0;
    M2C_FIELD(arg0, s8 *, 0x10)    = 1;
    M2C_FIELD(arg0, s8 *, 0x11)    = 0;
    M2C_FIELD(arg0, s8 *, 0x12)    = 0;
    M2C_FIELD(arg0, s8 *, 0x15)    = 0;
    M2C_FIELD(arg0, s8 *, 0x16)    = 0;
    if (!(data_0215a97c & 1)) {
        func_0205f680(&data_0215a98c);
        func_0212b4d8(&data_0215a98c, &func_0205f69c, &data_0215dac4);
        data_0215a97c |= 1;
    }
    M2C_FIELD(arg0, u8 *, 0x13) = (u8) M2C_FIELD(func_0205fd7c(&data_0215a98c), u8 *, 0xD);
    if (!(1 & data_0215a97c)) {
        func_0205f680(&data_0215a98c);
        func_0212b4d8(&data_0215a98c, &func_0205f69c, &data_0215dac4);
        data_0215a97c |= 1;
    }
    M2C_FIELD(arg0, u8 *, 0x14) = (u8) M2C_FIELD(func_0205fd7c(&data_0215a98c), u8 *, 0xC);
    return arg0;
}
