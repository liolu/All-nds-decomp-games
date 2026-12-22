#include "m2c.h"

extern M2C_UNK data_021c0548;

void func_0203ea10(void *arg0) {
    u16 var_r2;

    var_r2 = M2C_FIELD(&data_021c0548, u16 *, 0x14);
    if (var_r2 == 0x7FFF) {
        var_r2 = M2C_FIELD(arg0, u16 *, 0xB4);
    }
    *(s32 *) 0x04000480 = (s32) var_r2;
}
