/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov170_02237fec();
void func_020d0278();
extern M2C_UNK data_021ec7d4;

void func_ov170_022381a8(s32 arg0) {
    s32 temp_r0;

    func_ov170_02237fec(arg0);
    temp_r0 = *M2C_FIELD(&data_021ec7d4, s32 **, 0x24);
    if ((temp_r0 != 0) && (M2C_FIELD(arg0, u8 *, 0x214) == 0) && (M2C_FIELD(arg0, u8 *, 0x216) == 0)) {
        func_020d0278(temp_r0);
        M2C_FIELD(arg0, u8 *, 0x214) = 1U;
    }
}
