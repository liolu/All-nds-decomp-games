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
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a719c(...);
s32 func_020a74d8(...);
void func_020a7004(...);
void func_020a71f4(...);
void func_020a3b24(...);
void func_020af480(...);
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov086_0222a328;

void func_ov086_02222ea4(s8 *arg0) {
    func_020a719c((s32) &data_021ec67c, 0);
    if (func_020a74d8(arg0 + 0x34) != 0) {
        func_020a7004(arg0 + 0x34, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        func_020a71f4(arg0 + 0x34, 1);
        func_020a719c(arg0 + 0x34, 0);
        ((VC2 *) (((s8 *) arg0 + 0x34)))->v();
    }
    if (func_020a74d8((s32) (arg0 + 0x3C)) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x3C)))->v();
    }
    if (func_020a74d8((s32) (arg0 + 0x44)) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x44)))->v();
    }
    func_020a3b24(0, 0);
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov086_0222a328));
}
}
