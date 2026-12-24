/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020546e0();                            /* extern */
M2C_UNK func_02056d38();                  /* extern */
M2C_UNK func_02059214();                   /* extern */
extern M2C_UNK data_021e2360;
extern M2C_UNK data_021e23bc;
extern M2C_UNK data_021e263c;

void func_ov153_02236a38(void *arg0) {
    func_020546e0();
    if ((M2C_FIELD(&data_021e263c, u8 *, 0xE) != 1) && (M2C_FIELD(arg0, s32 *, 0x2E8) == 0)) {
        func_02056d38(arg0 + 0x37C, M2C_FIELD(arg0, u8 *, 0x480));
    }
    if (M2C_FIELD(&data_021e23bc, s32 *, 0x34) != 3) {
        func_02059214(&data_021e2360);
    }
    M2C_FIELD(arg0, u8 *, 0x480) = 0U;
}
