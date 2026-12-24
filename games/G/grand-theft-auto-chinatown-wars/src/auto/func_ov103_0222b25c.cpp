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
void func_020a80cc(...);
s32 func_020aa570(...);
s32 func_020a74d8(...);
void func_020b8618(...);
void func_020af480(...);
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov103_0222e1e8;

void func_ov103_0222b25c(s32 arg0) {
    func_020a80cc((s32) &data_021ec7a8, 1);
    if (func_020aa570(arg0 + 0x1D4) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x1D4)))->v();
    }
    M2C_FIELD(arg0, s8 *, 0x1D0) = (s8) (1);
    if (func_020a74d8(arg0 + 0x1B4) != 0) {
        func_020b8618(arg0 + 0x1B4, 1);
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov103_0222e1e8));
}
}
