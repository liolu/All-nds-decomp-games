/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020515b8(); /* extern */
M2C_UNK func_020627e4();                   /* extern */
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021e1a48;

void func_ov147_022353ec(void) {
    M2C_FIELD(M2C_FIELD(&data_021e1a3c, void **, 4), s8 *, 0x1A4) = 1;
    func_020627e4(&data_021e1a48);
    func_020515b8(&data_021e1a3c, 0, 0, 0, 0, 0);
}
