/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a14b8();
void func_ov049_02221c30();
void func_ov049_02221cd0();
void func_020aa740();
void func_020a297c();
extern M2C_UNK data_ov049_0222259c;

s32 func_ov049_02221bec(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov049_0222259c;
    func_020a14b8(arg0 + 0x1C);
    func_ov049_02221c30(arg0 + 0x24);
    func_ov049_02221cd0(arg0 + 0x1EC);
    func_020aa740(arg0 + 0x264);
    func_020a297c(arg0 + 0x270);
    return arg0;
}
