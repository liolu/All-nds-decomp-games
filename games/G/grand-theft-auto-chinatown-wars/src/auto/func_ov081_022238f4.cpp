/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
s32 func_020aa570(...);
void func_02016c80(...);
void func_ov081_022238f4(s32 arg0) {
    func_020af454(arg0);
    if (func_020aa570(arg0 + 0x1E8) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x1E8)))->v();
    }
    M2C_FIELD(arg0, s8 *, 0x1F6) = (s8) (1);
    func_02016c80(arg0 + 0x210);
}
}
