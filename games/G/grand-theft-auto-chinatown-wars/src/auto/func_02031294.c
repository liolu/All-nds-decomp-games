/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_0215a7d4;

void func_02031294(void *arg0, u32 arg1) {
    u32 var_r1;

    var_r1 = arg1;
    if (var_r1 >= (u32) M2C_FIELD(&data_0215a7d4, u32 *, 0x20)) {
        var_r1 = M2C_FIELD(&data_0215a7d4, u32 *, 0x20);
    }
    M2C_FIELD(arg0, u8 *, 0x211) = (u8) var_r1;
    if ((M2C_FIELD(arg0, u8 *, 0x211) == 0) && (4 & M2C_FIELD(arg0, u8 *, 0x59))) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK (**)(), 0xF8)(arg0);
    }
}
