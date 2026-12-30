#include "m2c.h"

void func_0208ae08();
void func_020be934();
void func_ov002_02201d34();
void func_ov002_02201ed8();
void func_ov002_02200f80(void *arg0) {
    s32 sp0[16];

    if (M2C_FIELD(arg0, s16 *, 0x2AC) == 0) {
        return;
    }
    func_0208ae08(arg0 + 0xA30);
    func_020be934(sp0);
    if (M2C_FIELD(arg0, s32 *, 0x300) != 2) {
        func_ov002_02201d34(arg0, sp0);
        return;
    }
    func_ov002_02201ed8(arg0, sp0);
}
