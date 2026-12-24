/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
s32 func_020a74d8(...);
s32 func_020b43d0(...);
void func_020a69f4(...);
extern M2C_UNK data_021ebfe8;

void func_ov061_02221084(s32 arg0) {
    func_020af454(arg0);
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020b43d0((s32) &data_021ebfe8, 0x17E, 0x3C, 0xD,  0,  0,  0x3F);
        func_020a69f4(arg0 + 0x1C, 0);
        ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
    }
}
}
