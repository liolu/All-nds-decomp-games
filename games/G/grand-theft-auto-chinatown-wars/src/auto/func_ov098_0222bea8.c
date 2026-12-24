/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov098_0222bf04();
void func_ov098_0222bf18();
void func_ov098_0222bf88();
void func_ov098_0222bfc4();
void func_020a2a28();
void func_020b8d1c();
void func_ov098_0222c000();
extern M2C_UNK data_ov098_0222ed68;

s32 func_ov098_0222bea8(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov098_0222ed68;
    func_ov098_0222bf04(arg0 + 0x1C);
    func_ov098_0222bf18(arg0 + 0x24);
    func_ov098_0222bf18(arg0 + 0x8C);
    func_ov098_0222bf88(arg0 + 0xF4);
    func_ov098_0222bfc4(arg0 + 0x11C);
    func_020a2a28(arg0 + 0x14C);
    func_020b8d1c(arg0 + 0x154);
    func_ov098_0222c000(arg0 + 0x15C);
    return arg0;
}
