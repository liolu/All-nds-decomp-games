/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov063_02220bf4();
void func_ov063_02220c9c();
void func_020a297c();
void func_ov063_0222d638();
void func_02001c44();
extern M2C_UNK data_ov063_0222f690;

s32 func_ov063_0222d5fc(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov063_0222f690;
    func_ov063_02220bf4(arg0 + 0x1C);
    func_ov063_02220c9c(arg0 + 0x24);
    func_020a297c(arg0 + 0x2C);
    func_ov063_0222d638(arg0 + 0x34);
    func_02001c44(arg0 + 0x40);
    return arg0;
}
