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
s32 func_020aa570(...);
s32 func_020a74d8(...);
void func_020ad6bc(...);
s32 func_020ad9e8(...);
void func_020af480(...);
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov084_02225b90;

void func_ov084_02223be4(s32 arg0) {
    if (func_020aa570(arg0 + 0x390) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x390)))->v();
    }
    if (func_020a74d8(arg0 + 0x388) != 0) {
        func_020ad6bc(arg0 + 0x388);
    }
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (func_020ad9e8((s32) &data_021ec67c));
    func_020af480(arg0, *(PAIR8 *) (&data_ov084_02225b90));
}
}
