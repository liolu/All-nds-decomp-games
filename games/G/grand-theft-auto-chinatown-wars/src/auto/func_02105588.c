/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02105254();                         /* extern */
void *func_021095c4();                              /* extern */
M2C_UNK func_02121f9c();              /* extern */
extern M2C_UNK data_0216bd78;
extern M2C_UNK data_0216bd80;
extern M2C_UNK data_0216bd8c;
extern M2C_UNK data_0216bd98;
extern M2C_UNK data_0216bda4;

void func_02105588(s8 arg0, s8 arg1, s32 arg2, s32 arg3) {
    func_02105254(0);
    M2C_FIELD(func_021095c4(), s8 *, 0x15)   = arg0;
    M2C_FIELD(func_021095c4(), s8 *, 0x16)   = arg1;
    M2C_FIELD(func_021095c4(), s32 *, 0x464) = arg2;
    M2C_FIELD(func_021095c4(), s32 *, 0x468) = arg3;
    M2C_FIELD(func_021095c4(), s8 *, 0x17D)  = 0;
    M2C_FIELD(func_021095c4(), s8 *, 0x2D0)  = 0;
    func_02121f9c(0x32, &data_0216bd78);
    func_02121f9c(0x33, &data_0216bd80);
    func_02121f9c(0x34, &data_0216bd8c);
    func_02121f9c(0x35, &data_0216bd98);
    func_02121f9c(0x36, &data_0216bda4);
}
