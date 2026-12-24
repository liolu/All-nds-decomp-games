/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

void func_0201f5ec();
void func_020271a0();
void func_0201dfb0();
extern s32 data_02085204;
extern M2C_UNK func_0201fe30;
s32 func_0201f3fc(s32 arg0) {
    int new_var;
    func_0201f5ec(arg0, &func_0201fe30, 0);
    *((M2C_UNK *) arg0) = 0;
    new_var             = 0 != 0;
    if (new_var) {
        func_020271a0(0);
    }
    *((M2C_UNK *) arg0) = 0;
    data_02085204       = 0;
    func_0201dfb0(arg0 + 4);
    return arg0;
}
