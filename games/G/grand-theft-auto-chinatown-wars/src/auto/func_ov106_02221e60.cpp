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
void func_020a3b24(...);
void func_02016c80(...);
void func_ov106_02221e60(s8 *arg0) {
    ((VC1 *) (((s8 *) arg0 + 0x34)))->v();
    ((VC0 *) (((s8 *) arg0 + 0x44)))->v();
    func_020af454((s32) arg0);
    func_020a3b24(0, 0);
    func_02016c80((s32) (arg0 + 0x60));
}
}
