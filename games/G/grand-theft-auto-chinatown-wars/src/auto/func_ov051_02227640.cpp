/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454(...);
s32 func_020a74d8(...);
s32 func_020a6f30(...);
void func_020acd88(...);
void func_ov051_022276cc(...);
void func_020ac084(...);
void func_020abffc(...);
void func_020ac2f0(...);
void func_020ad208(...);
void func_020a71f4(...);
void func_020af480(...);
extern M2C_UNK data_ov051_0222e8a8;

void func_ov051_02227640(s32 arg0) {
    func_020af454(arg0);
    if ((func_020a74d8(arg0 + 0x50) != 0) && (func_020a6f30(arg0 + 0x50) != 0)) {
        func_020acd88(arg0 + 0x50);
        func_ov051_022276cc(arg0);
        func_020ac084(arg0 + 0x50);
        func_020abffc(arg0 + 0x50, 5, -1, 0);
        func_020ac2f0(arg0 + 0x50, 0xE39);
        func_020ad208(arg0 + 0x50, 0x64);
        func_020a71f4(arg0 + 0x50, 1);
    }
    if (func_020a74d8(arg0 + 0x58) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x58)))->v();
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222e8a8));
}
}
