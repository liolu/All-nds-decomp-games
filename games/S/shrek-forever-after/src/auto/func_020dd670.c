/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020dd654();                                /* extern */
s32 func_020ecc20();                                /* extern */
M2C_UNK func_020ecc34();                         /* extern */
extern M2C_UNK data_02148da0;

void func_020dd670(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r7;

    temp_r7                                  = func_020ecc20();
    M2C_FIELD(arg0, s32 *, 0x800)            = func_020dd654();
    M2C_FIELD(arg0, s32 *, 0x804)            = arg1;
    M2C_FIELD(arg0, s32 *, 0x808)            = arg2;
    M2C_FIELD(arg0, void **, 0x80C)          = (void *) M2C_FIELD(&data_02148da0, void **, 0x20);
    M2C_FIELD(&data_02148da0, void **, 0x20) = arg0;
    func_020ecc34(temp_r7);
}
