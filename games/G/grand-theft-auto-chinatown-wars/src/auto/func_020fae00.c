/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0213b520();              /* extern */
M2C_UNK func_021424a0();                 /* extern */
extern s32 data_0215e1c4;

void func_020fae00(void *arg0) {
    void *temp_r4;

    temp_r4                       = arg0 + 0xDAC;
    M2C_FIELD(arg0, s16 *, 0xDAC) = 0x19;
    M2C_FIELD(temp_r4, s16 *, 2)  = 0xD90;
    M2C_FIELD(temp_r4, s16 *, 4)  = 0x4BF;
    M2C_FIELD(temp_r4, s16 *, 6)  = 0x55B;
    func_021424a0(temp_r4 + 8, data_0215e1c4);
    func_0213b520(temp_r4 + 0x28, temp_r4 + 0x38);
}
