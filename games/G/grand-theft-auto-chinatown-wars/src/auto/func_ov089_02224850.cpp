/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020ad194(...);
void func_ov089_02224b44(...);
void func_02016c80(...);
s32 func_020a74d8(...);
extern M2C_UNK data_021ec67c;

void func_ov089_02224850(s8 *arg0) {
    func_020ad194((s32) &data_021ec67c);
    if (M2C_FIELD(arg0, u8 *, 0x38) != 0) {
        func_ov089_02224b44((s32) arg0);
        func_02016c80((s32) (arg0 + 0x44));
    }
    if (func_020a74d8((s32) (arg0 + 0x3C)) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x3C)))->v();
    }
}
}
