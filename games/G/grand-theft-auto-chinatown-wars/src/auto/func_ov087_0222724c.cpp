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
void func_ov087_02227284(...);
void func_02016c80(...);
extern M2C_UNK data_ov087_0222c6a0;

void func_ov087_0222724c(s32 arg0) {
    func_020af454(arg0);
    func_020a3b24(0, 0);
    func_ov087_02227284((s32) &data_ov087_0222c6a0);
    ((VC1 *) (((s8 *) arg0 + 0x44)))->v();
    ((VC0 *) (((s8 *) arg0 + 0x3C)))->v();
    func_02016c80(arg0 + 0x5C);
}
}
