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
void func_020af480(...);
extern M2C_UNK data_ov098_0222e448;

void func_ov098_022295c4(s8 *arg0) {
    M2C_FIELD(arg0, s32 *, 0x1C44) = (s32) (3);
    if (func_020aa570((s32) (arg0 + 0x1AB0)) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x1AB0)))->v();
    }
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov098_0222e448));
}
}
