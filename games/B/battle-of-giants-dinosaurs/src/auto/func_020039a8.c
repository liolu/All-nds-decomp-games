/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02006b7c();          /* extern */
s32 func_02006cec();                             /* extern */
extern M2C_UNK data_020c1760;
extern s32 data_020c17b0;

void func_020039a8(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x70) = arg1;
    if (func_02006cec(data_020c17b0) != 0) {
        M2C_FIELD(M2C_FIELD(&data_020c1760, void **, 4), s8 *, 0x1250) = 0;
        func_02006b7c(data_020c17b0, 7, 0, 1);
    }
}
