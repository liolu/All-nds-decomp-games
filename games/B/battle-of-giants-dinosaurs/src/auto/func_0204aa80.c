/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02040730();            /* extern */
extern M2C_UNK data_020c6240;

void func_0204aa80(void) {
    func_02040730(0, M2C_FIELD(&data_020c6240, void **, 0xC), 0x5910);
    M2C_FIELD(M2C_FIELD(&data_020c6240, void **, 0xC), s16 *, 0xC) = 1;
}
