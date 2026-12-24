/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020b8d1c();
void func_ov014_02226340();
void func_ov014_022266bc();
void func_ov014_02226754();
extern M2C_UNK data_ov014_02227d70;

s32 func_ov014_02226304(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov014_02227d70;
    func_020b8d1c(arg0 + 0x1C);
    func_ov014_02226340(arg0 + 0x24);
    func_ov014_022266bc(arg0 + 0x370);
    func_ov014_02226754(arg0 + 0xFAC);
    return arg0;
}
