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
s32 func_ov076_02221414(...);
void func_020af480(...);
void func_020af454(...);
s32 func_020aa570(...);
s32 func_020a74d8(...);
void func_020a72ac(...);
extern M2C_UNK data_ov076_02227150;

void func_ov076_0222136c(s32 arg0, s32 arg1, s8 arg2) {
    if ((arg1 != 0) && (func_ov076_02221414(arg0) != 0)) {
        M2C_FIELD(arg0, s8 *, 0x60) = (s8) (arg2);
        func_020af480(arg0, *(PAIR8 *) (&data_ov076_02227150));
        return;
    }
    func_020af454(arg0);
    if (func_020aa570(arg0 + 0x6C) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x6C)))->v();
    }
    if (func_020aa570(arg0 + 0x78) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x78)))->v();
    }
    if (func_020a74d8(arg0 + 0x84) != 0) {
        func_020a72ac(arg0 + 0x84, 0);
    }
}
}
