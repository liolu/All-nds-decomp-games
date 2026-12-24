/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
void func_020a8454(...);
void func_020a8444(...);
void func_020a80cc(...);
s32 func_020abb00(...);
void func_020ab69c(...);
s32 func_020a1988(...);
s32 func_020a1a48(...);
void func_020a1a68(...);
void func_ov075_0222299c(...);
void func_ov075_02223414(...);
void func_ov075_02224200(...);
void func_ov075_02223868(...);
void func_ov075_02223ed0(...);
s32 func_020a74d8(...);
void func_020bfa9c(...);
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;

void func_ov075_02223368(s32 arg0) {
    s8 *here_0;
    s32 sp0[1];

    func_020af454(arg0);
    func_020a8454(&data_021ec7a8);
    func_020a8444(&data_021ec7a8);
    func_020a80cc(&data_021ec7a8, 1);
    here_0  = (s8 *) sp0;
    *here_0 = 0;
    if (func_020abb00(here_0, 0x4C) != 0) {
        func_020ab69c(&data_021ebfe3);
    }
    if (func_020a1a48(func_020a1988(0)) != 0) {
        func_020a1a68(func_020a1988(0), 0, 0);
    }
    func_ov075_0222299c(arg0 + 0x454);
    func_ov075_02223414(arg0 + 0x6C, 0);
    func_ov075_02224200(arg0);
    func_ov075_02223868(arg0);
    func_ov075_02223ed0(arg0);
    if (func_020a74d8(arg0 + 0x44C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x44C)))->v();
    }
    func_020bfa9c(&data_021ebfe9, 0, 0);
}
}
