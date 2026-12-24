/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_ov092_02223424(...);
void func_020a8454(...);
void func_020c0558(...);
s32 func_020aa570(...);
void func_ov092_02225018(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;

void func_ov092_02223b38(s8 *arg0) {
    func_ov092_02223424(arg0 + 0x5D8);
    func_020a8454((s32) &data_021ec7a8);
    func_020c0558((s32) &data_021ebfe9, 0);
    if (func_020aa570(arg0 + 0x95C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x95C)))->v();
    }
    func_ov092_02225018((s32) arg0, 0, 1);
}
}
