/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov107_0222b720();
void func_020a2a28();
void func_020b8d1c();
void func_02001c44();
extern M2C_UNK data_ov107_0222d134;

s32 func_ov107_0222b6e4(s32 arg0) {
    func_020af2dc(arg0);
    func_ov107_0222b720(arg0 + 0x1C);
    *(M2C_UNK *) arg0 = &data_ov107_0222d134;
    func_020a2a28(arg0 + 0x84);
    func_020b8d1c(arg0 + 0x8C);
    func_02001c44(arg0 + 0x94);
    func_02001c44(arg0 + 0xA4);
    return arg0;
}
