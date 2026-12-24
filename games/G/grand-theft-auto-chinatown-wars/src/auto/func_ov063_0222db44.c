/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov063_0222da48();
void func_02001c44();
void func_ov063_0222da6c();
extern M2C_UNK data_ov063_0222f930;

s32 func_ov063_0222db44(s32 arg0) {
    func_020af2dc(arg0);
    func_ov063_0222da48(arg0 + 0x1C);
    *(M2C_UNK *) arg0 = &data_ov063_0222f930;
    func_02001c44(arg0 + 0x3C);
    func_ov063_0222da6c(arg0 + 0x54);
    return arg0;
}
