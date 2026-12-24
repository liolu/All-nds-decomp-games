/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov104_0222a344();
void func_ov104_0222a43c();
void func_020a2a28();
void func_020a297c();
void func_020aa740();
void func_020a2a3c();
void func_ov104_0222a4a8();
void func_ov104_0222a534();
void func_ov104_0222a570();
extern M2C_UNK data_ov104_0222c3ec;

s32 func_ov104_0222a2c8(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov104_0222c3ec;
    func_ov104_0222a344(arg0 + 0x24);
    func_ov104_0222a43c(arg0 + 0xE0);
    func_020a2a28(arg0 + 0x124);
    func_020a297c(arg0 + 0x12C);
    func_020aa740(arg0 + 0x134);
    func_020a2a3c(arg0 + 0x140, 0, 0);
    func_020a2a3c(arg0 + 0x148, 0, 0);
    func_ov104_0222a4a8(arg0 + 0x150);
    func_ov104_0222a534(arg0 + 0x208);
    func_ov104_0222a570(arg0 + 0x224);
    return arg0;
}
