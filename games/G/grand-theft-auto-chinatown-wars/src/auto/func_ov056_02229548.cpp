/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020bcfa0(...);
void func_020b785c(...);
void func_02016c74(...);
void func_020a3818(...);
void func_020a6d30(...);
void func_020b40d4(...);
s32 func_020a74d8(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov056_0222b08c;

void func_ov056_02229548(s8 *arg0) {
    s32 sp10[3];
    s32 sp8[2];

    func_020bcfa0(sp8, &data_021ebfe9, arg0 + 0x2694, 0, 1, 0);
    func_020b785c(arg0 + 0x2674, sp8);
    func_02016c74(sp8);
    func_020a3818(sp10, &data_ov056_0222b08c);
    func_020a6d30(arg0 + 0x2674, sp10, 1, 0);
    func_020b40d4(arg0 + 0x2674, 0);
    if (func_020a74d8(arg0 + 0x2674) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x2674)))->v();
    }
}
}
