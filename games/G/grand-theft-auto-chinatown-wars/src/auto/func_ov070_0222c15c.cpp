/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
s32 func_020aa570(...);
void func_ov070_02227168(...);
void func_ov070_0222c1d0(...);
s32 func_020a6f30(...);
void func_020a8444(...);
void func_020be378(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;

void func_ov070_0222c15c(s32 arg0) {
    func_020af454(arg0);
    if (func_020aa570(arg0 + 0xF4) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0xF4)))->v();
    }
    func_ov070_02227168(arg0 + 0x1174);
    func_ov070_0222c1d0(arg0);
    if ((func_020a6f30((s32) &data_021ec67c) != 0) && (M2C_FIELD(arg0, s32 *, 0xE4) == 1)) {
        func_020a8444((s32) &data_021ec7a8);
        func_020be378((s32) &data_021ebfe9, 0, 3, 0x4D1);
        return;
    }
    func_020be378((s32) &data_021ebfe9, 0, 0, 0);
}
}
