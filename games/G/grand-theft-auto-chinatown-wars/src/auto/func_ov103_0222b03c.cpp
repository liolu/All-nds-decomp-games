/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_02016cf0(...);
s32 func_020aa570(...);
void func_02016cbc(...);
void func_02001c54(...);
void func_020a7edc(...);
void func_020aa8d0(...);
void func_020aa800(...);
void func_02002008(...);
void func_020aa9e0(...);
void func_020aa654(...);
void func_020aa9f0(...);
void func_ov103_02228d40(...);
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov103_0222ea88;

void func_ov103_0222b03c(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp8[3];
    s32 sp4[1];

    func_02016cf0(arg0, &data_ov103_0222ea88);
    if (func_020aa570(arg0 + 0x2C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x2C)))->v();
    }
    func_02016cbc(arg0 + 0x38, arg2);
    func_02001c54(arg0 + 0x20, arg1);
    func_020a7edc(sp8, &data_021ec7a8, arg0 + 0x20, 1, 1);
    func_020aa8d0(arg0 + 0x2C, sp8);
    func_020aa800(sp8);
    func_02002008(sp4, 3);
    func_020aa9e0(arg0 + 0x2C, sp4);
    func_020aa654(arg0 + 0x2C, 1);
    func_020aa9f0(arg0 + 0x2C, 1);
    func_ov103_02228d40(arg0);
}
}
