/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a297c();
void func_ov106_022253a4();
void func_02001c44();
void func_ov106_02220d50();
void func_020a2a3c();
extern M2C_UNK data_ov106_02226858;

s32 func_ov106_02225364(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov106_02226858;
    func_020a297c(arg0 + 0x1C);
    func_ov106_022253a4(arg0 + 0x24);
    func_02001c44(arg0 + 0x30);
    func_ov106_02220d50(arg0 + 0x40);
    func_020a2a3c(arg0 + 0x48, 0, 0);
    return arg0;
}
