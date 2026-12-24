/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020658dc();
s32 func_02052f40();
void func_ov152_02239bcc();
extern M2C_UNK data_021e1a3c;

void func_02065990(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x64C) = 0;
    func_020658dc((s32) arg0, 0);
    M2C_FIELD(arg0, s8 *, 0x659) = 0;
    if ((M2C_FIELD(&data_021e1a3c, s32 *, 4) != 0) && (func_02052f40((s32) &data_021e1a3c) == 0x10) &&
        (M2C_FIELD(&data_021e1a3c, s32 *, 4) != 0)) {
        func_ov152_02239bcc(M2C_FIELD(&data_021e1a3c, s32 *, 4));
    }
    M2C_FIELD(arg0, s32 *, 0x7A4) = 0;
}
