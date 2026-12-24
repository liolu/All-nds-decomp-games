/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov037_022262b4();
void func_020a2a28();
void func_020a2810();
void func_020a2a3c();
extern M2C_UNK data_ov037_02227918;

s32 func_ov037_02226250(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov037_02227918;
    func_ov037_022262b4(arg0 + 0x1C);
    func_020a2a28(arg0 + 0xAC);
    func_020a2810(arg0 + 0xB8);
    func_020a2810(arg0 + 0xBC);
    func_020a2a3c(arg0 + 0xC8, 0, 0);
    func_020a2a3c(arg0 + 0xD0, 0, 0);
    func_020a2a3c(arg0 + 0xD8, 0, 0);
    func_020a2a3c(arg0 + 0xE0, 0, 0);
    return arg0;
}
