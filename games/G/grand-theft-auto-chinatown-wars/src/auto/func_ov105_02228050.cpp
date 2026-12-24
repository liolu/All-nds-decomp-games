/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
void func_020a80cc(...);
s32 func_020aa570(...);
s32 func_02016cd0(...);
void func_02016c80(...);
void func_ov105_022280b4(...);
extern M2C_UNK data_021ec7a8;

void func_ov105_02228050(s32 arg0) {
    func_020a80cc((s32) &data_021ec7a8, 1);
    if (func_020aa570(arg0 + 0x187C) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x187C)))->v();
    }
    if (func_020aa570(arg0 + 0x1888) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x1888)))->v();
    }
    if (func_02016cd0(arg0 + 0x1444) != 0) {
        func_02016c80(arg0 + 0x1444);
    }
    func_ov105_022280b4(arg0);
}
}
