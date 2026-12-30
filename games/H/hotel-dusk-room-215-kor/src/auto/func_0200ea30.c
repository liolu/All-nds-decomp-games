#include "m2c.h"

void func_0209bfa8();
void func_0209bf8c();
void func_0209c600();
void func_02005f20();
void func_020bff48();
extern s32 data_020ebb00;
extern M2C_UNK data_020ebb04;
extern M2C_UNK data_020fddd4;
extern s16 data_021105f8;
int func_0200ea30(void *arg0) {
    func_0209bfa8(arg0 + 4, data_020ebb00);
    func_0209bf8c(arg0 + 4, &data_020ebb04, 0x17, 5);
    *((s8 *) (((s8 *) arg0) + 0x2C)) = 1;
    func_0209c600(arg0 + 4);
    data_021105f8 = 0;
    func_02005f20(&data_020fddd4, 0);
    func_020bff48();
    *((s32 *) 0x04000540) = 0;
}
