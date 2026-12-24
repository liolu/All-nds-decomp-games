/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a14b8();
void func_020a2a3c();
void func_020aa740();
void func_020a297c();
extern M2C_UNK data_ov049_022224f4;

s32 func_ov049_02221c54(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov049_022224f4;
    func_020a14b8(arg0 + 0x1C);
    func_020a2a3c(arg0 + 0x28, 0, 0);
    func_020aa740(arg0 + 0x38);
    func_020a297c(arg0 + 0x44);
    return arg0;
}
