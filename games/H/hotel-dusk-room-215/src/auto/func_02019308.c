#include "m2c.h"

void func_020895f4();
s32 func_02097350();
s32 func_02007904();
void func_0201948c();
void func_020193b8();
void func_02007910();
extern M2C_UNK data_020fda08;
extern M2C_UNK data_021046b8;

void func_02019308(void *arg0) {
    s16 var_r4;

    if (M2C_FIELD(arg0, s16 *, 4) == 5) {
        return;
    }
    func_020895f4(arg0 + 8);
    if (M2C_FIELD(arg0, u8 *, 0x33C) != 0) {
        var_r4 = (func_02097350(&data_021046b8) == 0) ? 1 : 0;
        if (func_02007904(&data_020fda08) == var_r4) {
            func_0201948c(arg0);
        } else {
            func_020193b8(arg0);
        }
    }
    func_02007910(&data_020fda08);
}
