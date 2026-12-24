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
void func_020a72ac(...);
void func_ov019_02220da0(s8 *arg0) {
    ((VC2 *) (((s8 *) arg0 + 0x60)))->v();
    ((VC1 *) (((s8 *) arg0 + 0x6C)))->v();
    ((VC0 *) (((s8 *) arg0 + 0x54)))->v();
    func_020a72ac((s32) (arg0 + 0x4C), 0);
}
}
