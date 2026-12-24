/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov056_02228c84();
void func_ov056_02228cc0();
void func_ov056_02228cf0();
void func_ov056_02227ae0();
void func_ov056_02227c4c();
void func_ov056_02228e54();
void func_ov056_02228edc();
void func_ov056_02228c34(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x4B4) = 0;
    if (M2C_FIELD(arg0, u8 *, 0x4B7) == 1) {
        func_ov056_02228c84((s32) arg0);
        func_ov056_02228cc0((s32) arg0);
        func_ov056_02228cf0((s32) arg0);
        func_ov056_02227ae0((s32) (arg0 + 0x16C8));
        func_ov056_02227c4c((s32) (arg0 + 0x1354));
        func_ov056_02228e54((s32) arg0);
        return;
    }
    func_ov056_02228edc((s32) (arg0 + 0x1354));
}
