#include "m2c.h"

M2C_UNK func_020fd0b4();                     /* extern */
void *func_02102ef4();                              /* extern */
M2C_UNK func_0211cf38();          /* extern */
extern M2C_UNK data_02153734;
extern M2C_UNK data_0215373c;
extern M2C_UNK data_02153748;
extern M2C_UNK data_02153754;
extern M2C_UNK data_02153760;

void func_020fd450(s8 arg0, s8 arg1, s32 arg2, s32 arg3) {
    func_020fd0b4(0);
    M2C_FIELD(func_02102ef4(), s8 *, 0x15)   = arg0;
    M2C_FIELD(func_02102ef4(), s8 *, 0x16)   = arg1;
    M2C_FIELD(func_02102ef4(), s32 *, 0x464) = arg2;
    M2C_FIELD(func_02102ef4(), s32 *, 0x468) = arg3;
    M2C_FIELD(func_02102ef4(), s8 *, 0x17D)  = 0;
    M2C_FIELD(func_02102ef4(), s8 *, 0x2D0)  = 0;
    func_0211cf38(0x32, &data_02153734);
    func_0211cf38(0x33, &data_0215373c);
    func_0211cf38(0x34, &data_02153748);
    func_0211cf38(0x35, &data_02153754);
    func_0211cf38(0x36, &data_02153760);
}
