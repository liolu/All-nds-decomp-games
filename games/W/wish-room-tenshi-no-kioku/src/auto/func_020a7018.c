#include "m2c.h"

void func_020840a4();
s32 func_02083870();
void func_02089344();
void func_020a64d0();
void func_02004f18();
extern M2C_UNK data_020fc4c4;
extern M2C_UNK data_020fea78;

s32 func_020a7018(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020fc4c4;
    func_020840a4(&data_020fea78, 8, 0, 1, 1);
    func_02083870(&data_020fea78, 8, 0);
    func_020840a4(&data_020fea78, 8, 1, 1, 1);
    func_02083870(&data_020fea78, 8, 1);
    func_02089344(arg0 + 0x10);
    func_020a64d0(arg0);
    func_02004f18(arg0);
    return arg0;
}
