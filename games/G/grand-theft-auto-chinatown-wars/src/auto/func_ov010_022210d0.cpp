/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
void func_020a53fc(...);
void func_ov010_022211a0(...);
void func_ov010_022212c0(...);
s32 func_020a74d8(...);
void func_ov010_02222b1c(...);
s32 func_020a6f30(...);
void func_020b7b9c(...);
void func_020b8bfc(...);
void func_020b8c48(...);
void func_020b7bc4(...);
void func_020be378(...);
s32 func_ov010_02221318(...);
extern M2C_UNK data_021ebfe9;

void func_ov010_022210d0(s32 arg0) {
    func_020af454(arg0);
    func_020a53fc(arg0 + 0x19C);
    func_ov010_022211a0(arg0);
    func_ov010_022212c0(arg0 + 0x110, 1);
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x1C)))->v();
    }
    func_ov010_02222b1c(arg0, 0);
    if (func_020a74d8(arg0 + 0xB8) != 0) {
        if (func_020a6f30(arg0 + 0xB8) != 0) {
            func_020b7b9c(arg0 + 0xB8, 0);
            func_020b8bfc(arg0 + 0xB8, 0x64);
            func_020b8c48(arg0 + 0xB8, 1);
            func_020b7bc4(arg0 + 0xB8, 0);
        }
        ((VC0 *) (((s8 *) arg0 + 0xB8)))->v();
    }
    if (M2C_FIELD(arg0, u8 *, 0x1C4) != 0) {
        func_020be378((s32) &data_021ebfe9, 0, 1, 0);
        return;
    }
    if (func_ov010_02221318(arg0) != 0) {
        func_020be378((s32) &data_021ebfe9, 0, 2, M2C_FIELD(arg0, s32 *, 0x98));
        return;
    }
    func_020be378((s32) &data_021ebfe9, 0, 0, 0);
}
}
