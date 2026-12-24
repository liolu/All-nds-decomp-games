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
void func_020abf90(...);
s32 func_020a74d8(...);
void func_020a3b24(...);
void func_020af480(...);
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov060_022290c0;

void func_ov060_02222de8(s8 *arg0) {
    func_020abf90((s32) &data_021ec67c, 0);
    if (func_020a74d8(arg0 + 0x48) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x48)))->v();
    }
    func_020a3b24(0, 0);
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov060_022290c0));
}
}
