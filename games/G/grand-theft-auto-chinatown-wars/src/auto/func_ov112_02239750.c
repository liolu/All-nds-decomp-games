/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov112_02239020();
extern M2C_UNK data_021e1a3c;

void func_ov112_02239750(void *arg0) {
    if (((s32) M2C_FIELD(arg0, s32 *, 0xC) < 0x20) && (M2C_FIELD(M2C_FIELD(&data_021e1a3c, void **, 4), u8 *, 0xA6D) == 0)) {
        func_ov112_02239020((s32) M2C_FIELD(&data_021e1a3c, void **, 4));
    }
}
