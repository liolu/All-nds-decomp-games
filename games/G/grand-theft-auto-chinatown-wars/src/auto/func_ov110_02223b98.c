/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov110_02223fd4();
void func_020a2a3c();
void func_020a297c();
void func_ov110_02220dd4();
extern M2C_UNK data_ov110_022248b8;

s32 func_ov110_02223b98(s32 arg0) {
    func_ov110_02223fd4(arg0);
    *(M2C_UNK *) arg0 = &data_ov110_022248b8;
    func_020a2a3c(arg0 + 0x38, 0, 0);
    func_020a297c(arg0 + 0x44);
    func_ov110_02220dd4(arg0 + 0x4C);
    return arg0;
}
