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
void func_020af480(...);
extern M2C_UNK data_ov063_0222f1f0;

void func_ov063_02228554(s8 *arg0) {
    M2C_FIELD(arg0, s8 *, 0x4D) = (s8) (0);
    if (func_020a74d8((s32) (arg0 + 0x34)) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x34)))->v();
    }
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov063_0222f1f0));
}
}
