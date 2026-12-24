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
void func_020bbf3c(...);
s32 func_020a74d8(...);
void func_020a72ac(...);
void func_020af480(...);
extern M2C_UNK data_021621b8;

void func_020bc188(s32 arg0) {
    func_020af454(arg0);
    func_020bbf3c(arg0);
    if (func_020a74d8(arg0 + 0x44) != 0) {
        func_020a72ac(arg0 + 0x44, 0);
    }
    if (func_020a74d8(arg0 + 0x54) != 0) {
        func_020a72ac(arg0 + 0x54, 0);
    }
    if (func_020a74d8(arg0 + 0x4C) != 0) {
        func_020a72ac(arg0 + 0x4C, 0);
    }
    if (func_020a74d8(arg0 + 0x68) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x68)))->v();
    }
    M2C_FIELD(arg0, s32 *, 0x5C) = (s32) (-1);
    func_020af480(arg0, *(PAIR8 *) (&data_021621b8));
}
}
