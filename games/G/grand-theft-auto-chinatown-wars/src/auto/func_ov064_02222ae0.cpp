/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
void func_ov064_02222a5c(...);
void func_ov064_02222b6c(...);
void func_020adaa8(...);
s32 func_020aa570(...);
s32 func_020a74d8(...);
s32 func_020a6f30(...);
void func_020a72ac(...);
void func_020be378(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

void func_ov064_02222ae0(s32 arg0) {
    func_ov064_02222a5c(arg0);
    func_ov064_02222b6c(arg0 + 0xC0);
    func_020adaa8((s32) &data_021ec67c, 0, 0);
    if (func_020aa570(arg0 + 0x330) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x330)))->v();
    }
    if (func_020aa570(arg0 + 0x33C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x33C)))->v();
    }
    if ((func_020a74d8(arg0 + 0x37C) != 0) && (func_020a6f30(arg0 + 0x37C) != 0)) {
        func_020a72ac(arg0 + 0x37C, 0);
    }
    func_020be378((s32) &data_021ebfe9, 1, 0, 0);
}
}
