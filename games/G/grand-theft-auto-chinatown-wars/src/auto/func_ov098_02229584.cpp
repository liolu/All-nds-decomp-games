/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020a8454(...);
void func_ov098_02223640(...);
s32 func_020aa570(...);
extern M2C_UNK data_021ec7a8;

void func_ov098_02229584(s8 *arg0) {
    func_020a8454((s32) &data_021ec7a8);
    func_ov098_02223640(arg0 + 0x15AC);
    M2C_FIELD(arg0, s32 *, 0x1C44) = (s32) (1);
    if (func_020aa570((s32) (arg0 + 0x1AB0)) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x1AB0)))->v();
    }
}
}
