/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02148bac();
void func_02028b3c();
void func_01ff80e0();
extern M2C_UNK func_0201f690;
extern M2C_UNK func_0201f69c;

s32 func_02028c34(s32 arg0) {
    func_02148bac(arg0 + 0x88, 0x20, 0x14, (s32) &func_0201f69c);
    func_02028b3c(arg0 + 0x78);
    func_02028b3c(arg0 + 0x70);
    func_02148bac(arg0 + 4, 0xD, 8, (s32) &func_0201f690);
    func_01ff80e0(*(M2C_UNK *) arg0, arg0);
    return arg0;
}
