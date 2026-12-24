#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void v();
};
extern "C" {
void func_0200eddc(...);
void func_02024b98(...);
s32 func_02024bac(...);
void func_02024f58(...);
extern M2C_UNK data_0207c6cc;
extern M2C_UNK data_0207c708;
extern M2C_UNK data_0207c714;

void func_02024ee4(s32 arg0, s32 arg1, s32 arg2) {
    if (arg1 == 0) {
        func_0200eddc(&data_0207c708, &data_0207c714, &data_0207c6cc, 0x3D);
    }
    func_02024b98(arg1);
    if ((arg2 == 0) && (func_02024bac(arg1) > 0)) {
        return;
    }
    func_02024f58(arg1 + 4);
    if (arg1 == 0) {
        return;
    }
    ((VC0 *) ((M2C_UNK *) arg1))->v();
}
}
