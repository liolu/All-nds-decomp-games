#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void v(s32);
};
extern "C" {
void _ZN12Cls_0205c088D1Ev(...);
extern M2C_UNK data_ov001_021d1de4;

M2C_UNK **func_ov001_021c49c8(M2C_UNK **arg0) {
    *arg0 = &data_ov001_021d1de4;
    ((VC0 *) (arg0))->v((s32) (1));
    _ZN12Cls_0205c088D1Ev(arg0);
    return (M2C_UNK **) (arg0);
}
}
