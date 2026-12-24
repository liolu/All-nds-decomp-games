#include "m2c.h"

void func_020895f4();
s32 func_02097350();
s32 func_02007904();
void func_02018720();
void func_020184c0();
void func_02007910();
extern M2C_UNK data_020fda08;
extern M2C_UNK data_021046b8;

void func_0201842c(void *arg0) {
    s16 var_r4;

    func_020895f4(arg0 + 0x8);
    if (M2C_FIELD(arg0, u8 *, 0x16a) != 0) {
        var_r4 = (func_02097350(&data_021046b8) == 0) ? 1 : 0;
        if (func_02007904(&data_020fda08) == var_r4) {
            func_02018720(arg0);
        } else {
            func_020184c0(arg0);
        }
    }
    func_02007910(&data_020fda08);
}
