#include "m2c.h"

void func_0208ae08();
void func_020be934();
void func_ov011_02202cec();
void func_ov011_0220300c();
void func_ov011_02200df0(void *arg0) {
    s32 sp0[16];

    if (M2C_FIELD(arg0, s16 *, 0x2AC) == 0) {
        return;
    }
    func_0208ae08(arg0 + 0x9B8);
    func_020be934(sp0);
    if (M2C_FIELD(arg0, s16 *, 0x2AC) != 3) {
        func_ov011_02202cec(arg0, sp0);
        return;
    }
    func_ov011_0220300c(arg0, sp0);
}
