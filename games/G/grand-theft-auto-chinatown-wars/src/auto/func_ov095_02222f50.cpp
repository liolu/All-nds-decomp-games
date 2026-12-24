/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
struct VC2 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
s32 func_020a74d8(...);
void func_020b4438(...);
extern M2C_UNK data_021ebfe8;

void func_ov095_02222f50(s32 arg0) {
    func_020af454(arg0);
    if (func_020a74d8(arg0 + 0x8C) != 0) {
        ((VC2 *) (((s8 *) arg0 + 0x8C)))->v();
    }
    if (func_020a74d8(arg0 + 0x84) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x84)))->v();
    }
    if (func_020a74d8(arg0 + 0x94) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x94)))->v();
    }
    func_020b4438((s32) &data_021ebfe8, M2C_FIELD(arg0, s32 *, 0xB4));
}
}
