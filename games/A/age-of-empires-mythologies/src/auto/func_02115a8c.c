/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02115a64();                            /* extern */
M2C_UNK func_0211a3c4();                         /* extern */
extern M2C_UNK data_021677dc;

void func_02115a8c(void) {
    func_02115a64();
    func_0211a3c4(M2C_FIELD(&data_021677dc, u16 *, 4));
}
