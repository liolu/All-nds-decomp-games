/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
void func_020a8444(...);
void func_020ac070(...);
s32 func_020aa570(...);
void func_02016c80(...);
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;

void func_ov103_02228abc(s32 arg0) {
    func_020af454(arg0);
    func_020a8444((s32) &data_021ec7a8);
    func_020ac070((s32) &data_021ec67c, 9);
    if (func_020aa570(arg0 + 0x2C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x2C)))->v();
    }
    func_02016c80(arg0 + 0x38);
}
}
