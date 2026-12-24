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

void func_ov080_022243a0(s8 *arg0) {
    if (func_020aa570(arg0 + 0x94C) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x94C)))->v();
    }
    if (func_020aa570((s32) (arg0 + 0x954)) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x954)))->v();
    }
    func_020ad9d0((s32) &data_021ec67c, 7);
    func_020be378((s32) &data_021ebfe9, 1, 0, 0);
}
}
