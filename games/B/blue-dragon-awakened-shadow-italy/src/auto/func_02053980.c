#include "m2c.h"

M2C_UNK func_020535e4();                     /* extern */
void *func_02059234();                              /* extern */
M2C_UNK func_02073500();          /* extern */
extern M2C_UNK data_020fa7b8;
extern M2C_UNK data_020fa7c0;
extern M2C_UNK data_020fa7cc;
extern M2C_UNK data_020fa7d8;
extern M2C_UNK data_020fa7e4;

void func_02053980(s8 arg0, s8 arg1, s32 arg2, s32 arg3) {
    func_020535e4(0);
    M2C_FIELD(func_02059234(), s8 *, 0x15)   = arg0;
    M2C_FIELD(func_02059234(), s8 *, 0x16)   = arg1;
    M2C_FIELD(func_02059234(), s32 *, 0x464) = arg2;
    M2C_FIELD(func_02059234(), s32 *, 0x468) = arg3;
    M2C_FIELD(func_02059234(), s8 *, 0x17D)  = 0;
    M2C_FIELD(func_02059234(), s8 *, 0x2D0)  = 0;
    func_02073500(0x32, &data_020fa7b8);
    func_02073500(0x33, &data_020fa7c0);
    func_02073500(0x34, &data_020fa7cc);
    func_02073500(0x35, &data_020fa7d8);
    func_02073500(0x36, &data_020fa7e4);
}
