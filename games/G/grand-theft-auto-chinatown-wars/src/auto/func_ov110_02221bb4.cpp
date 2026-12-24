/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
void func_ov110_02221c04(...);
void func_020a72ac(...);
s32 func_020a74d8(...);
void func_020a3b24(...);
s32 func_02016cd0(...);
void func_02016c80(...);
extern M2C_UNK data_ov110_02224bdc;

void func_ov110_02221bb4(s32 arg0) {
    func_020af454(arg0);
    func_ov110_02221c04((s32) &data_ov110_02224bdc);
    func_020a72ac(arg0 + 0x44, 0);
    if (func_020a74d8(arg0 + 0x4C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x4C)))->v();
    }
    func_020a3b24(0, 0);
    if (func_02016cd0(arg0 + 0x38) != 0) {
        func_02016c80(arg0 + 0x38);
    }
}
}
