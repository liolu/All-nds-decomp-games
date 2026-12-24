/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
s32 func_020aa570(...);
void func_020ad9d0(...);
void func_020be378(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

void func_ov080_02224070(s8 *arg0) {
    if (func_020aa570(arg0 + 0x94C) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x94C)))->v();
    }
    if (func_020aa570((s32) (arg0 + 0x954)) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x954)))->v();
    }
    func_020ad9d0((s32) &data_021ec67c, 7);
    if (M2C_FIELD(arg0, u8 *, 0x114) == 1) {
        func_020be378((s32) &data_021ebfe9, 0, 3, 0x4CF);
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0xCE) == 1) {
        func_020be378((s32) &data_021ebfe9, 0, 3, 0x4D1);
        return;
    }
    func_020be378((s32) &data_021ebfe9, 0, 3, 0x4D0);
}
}
