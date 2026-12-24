/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02003000();              /* extern */
M2C_UNK func_020fb0f0();                 /* extern */
s32 func_020fb430();                       /* extern */
s32 func_020fb46c();                       /* extern */
M2C_UNK func_020fb4a0();                      /* extern */
extern M2C_UNK data_021715c8;
extern M2C_UNK data_021f034c;

void func_020fa6b8(void *arg0) {
    func_020fb0f0(arg0, 0);
    func_02003000(&data_021715c8, 0xD01);
    M2C_FIELD(arg0, s32 *, 4)    = 0;
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0x1FF8;
    M2C_FIELD(arg0, s32 *, 0x14) = 8;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    if (func_020fb46c(&data_021f034c) == 0) {
        M2C_FIELD(arg0, s32 *, 8) = 2;
        func_020fb4a0(arg0);
    } else if (func_020fb430(&data_021f034c) != 0) {
        M2C_FIELD(arg0, s32 *, 8) = 0;
    } else {
        M2C_FIELD(arg0, s32 *, 8) = 1;
        func_020fb4a0(arg0);
    }
    M2C_FIELD(arg0, s8 *, 0) = 0;
    M2C_FIELD(arg0, s8 *, 2) = -1;
    M2C_FIELD(arg0, s8 *, 1) = 1;
}
