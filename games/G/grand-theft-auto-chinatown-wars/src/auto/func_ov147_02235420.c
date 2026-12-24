/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020546e0();                            /* extern */
M2C_UNK func_02056d38();                  /* extern */
M2C_UNK func_02059214();                   /* extern */
s32 func_020690a0();                                /* extern */
extern M2C_UNK data_021e2360;
extern M2C_UNK data_021e263c;

void func_ov147_02235420(void *arg0) {
    func_020546e0();
    func_02059214(&data_021e2360);
    if ((M2C_FIELD(&data_021e263c, u8 *, 0xE) != 1) && (func_020690a0() == 0)) {
        func_02056d38(arg0 + 0xA4, M2C_FIELD(arg0, u8 *, 0x1A4));
    }
    M2C_FIELD(arg0, u8 *, 0x1A4) = 0U;
}
