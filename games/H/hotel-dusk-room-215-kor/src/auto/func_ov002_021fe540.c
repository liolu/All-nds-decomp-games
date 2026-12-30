#include "m2c.h"

void func_0208a314();
void func_020bd5b8();
void func_ov002_021ff2f4();
void func_ov002_021ff498();
void func_ov002_021fe540(void *arg0) {
    s32 sp0[16];

    if (M2C_FIELD(arg0, s16 *, 0x2AC) == 0) {
        return;
    }
    func_0208a314(arg0 + 0xA30);
    func_020bd5b8(sp0);
    if (M2C_FIELD(arg0, s32 *, 0x300) != 2) {
        func_ov002_021ff2f4(arg0, sp0);
        return;
    }
    func_ov002_021ff498(arg0, sp0);
}
