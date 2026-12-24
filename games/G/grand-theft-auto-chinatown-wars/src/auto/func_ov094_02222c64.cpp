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
s32 func_020a74d8(...);
s32 func_020a6f30(...);
void func_020a723c(...);
s32 func_020aa570(...);
void func_020a75ac(...);
void func_020af480(...);
extern M2C_UNK data_ov094_022264a0;

void func_ov094_02222c64(s32 arg0) {
    if ((func_020a74d8(arg0 + 0x24) != 0) && (func_020a6f30(arg0 + 0x24) != 0)) {
        func_020a723c(arg0 + 0x24, 0);
    }
    if (func_020aa570(arg0 + 0x34) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x34)))->v();
    }
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020a75ac(arg0 + 0x1C, 2);
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov094_022264a0));
}
}
