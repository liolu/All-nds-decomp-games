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
void func_020b8be8(...);
void func_020b7b9c(...);
s32 func_020a74f0(...);
void func_020af480(...);
extern M2C_UNK data_ov067_02226998;

void func_ov067_0222222c(s8 *arg0) {
    if (func_020a74d8(arg0 + 0x24) != 0) {
        func_020b8be8(arg0 + 0x24, 0);
        func_020b7b9c(arg0 + 0x24, 0);
        if (func_020a74f0(arg0 + 0x24) == 0) {
            ((VC0 *) (((s8 *) arg0 + 0x24)))->v();
            return;
        }
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov067_02226998));
    }
}
}
