/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020ab69c(...);
s32 func_020a74d8(...);
void func_02016c80(...);
extern M2C_UNK data_021ebfe3;

void func_ov054_02222d84(s8 *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x198) == 0) {
        func_020ab69c((s32) &data_021ebfe3);
    }
    if (func_020a74d8((s32) (arg0 + 0x20C)) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x20C)))->v();
    }
    func_02016c80((s32) (arg0 + 0x184));
}
}
