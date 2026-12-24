/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020aa570(...);
s32 func_020a74d8(...);
void func_020af480(...);
extern M2C_UNK data_ov096_02227f68;

void func_ov096_022237e0(s8 *arg0) {
    if (func_020aa570(arg0 + 0x24) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x24)))->v();
    }
    if (func_020a74d8((s32) (arg0 + 0x1C)) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
    }
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov096_02227f68));
}
}
