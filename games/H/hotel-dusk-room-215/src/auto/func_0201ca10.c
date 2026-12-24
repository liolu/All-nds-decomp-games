#include "m2c.h"

void func_020895f4();
s32 func_02007904();
void func_0201cbfc();
void func_0201cae4();
s32 func_02097350();
void func_0201cd78();
void func_0201cd30();
void func_02007910();
extern M2C_UNK data_020fda08;
extern M2C_UNK data_021046b8;

void func_0201ca10(void *arg0) {
    s16 var_r4;

    func_020895f4(arg0 + 0xC);
    if ((M2C_FIELD(arg0, s16 *, 4) != 0xD) && ((s32) M2C_FIELD(arg0, s16 *, 4) >= 5)) {
        if (func_02007904(&data_020fda08) == 1) {
            func_0201cbfc(arg0);
        } else {
            func_0201cae4(arg0);
        }
    } else if ((s32) M2C_FIELD(arg0, s16 *, 4) <= 5) {
        var_r4 = (func_02097350(&data_021046b8) == 0) ? 1 : 0;
        if (func_02007904(&data_020fda08) == var_r4) {
            func_0201cd78(arg0);
        } else {
            func_0201cd30(arg0);
        }
    }
    func_02007910(&data_020fda08);
}
