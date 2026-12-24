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
void func_020af454(...);
s32 func_020a74d8(...);
s32 func_020a6f30(...);
void func_020abf34(...);
s32 func_020aa570(...);
void func_020af480(...);
extern M2C_UNK data_ov085_02229f38;

void func_ov085_02223710(s32 arg0) {
    func_020af454(arg0);
    if (func_020a74d8(arg0 + 0x38) != 0) {
        if (func_020a6f30(arg0 + 0x38) != 0) {
            func_020abf34(arg0 + 0x38, 0);
        }
        if (func_020aa570(arg0 + 0x40) != 0) {
            ((VC1 *) (((s8 *) arg0 + 0x40)))->v();
        }
        if (func_020a74d8(arg0 + 0x38) != 0) {
            ((VC0 *) (((s8 *) arg0 + 0x38)))->v();
        }
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov085_02229f38));
}
}
