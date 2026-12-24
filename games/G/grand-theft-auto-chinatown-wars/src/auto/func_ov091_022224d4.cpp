/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
void func_ov091_02221ec8(...);
void func_ov091_02222514(...);
s32 func_020a74d8(...);
void func_020a3b24(...);
void func_02016c80(...);
extern M2C_UNK data_ov091_02227b20;

void func_ov091_022224d4(s32 arg0) {
    func_020af454(arg0);
    func_ov091_02221ec8((s32) &data_ov091_02227b20);
    func_ov091_02222514(arg0);
    if (func_020a74d8(arg0 + 0x34) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x34)))->v();
    }
    func_020a3b24(0, 0);
    func_02016c80(arg0 + 0x40);
}
}
