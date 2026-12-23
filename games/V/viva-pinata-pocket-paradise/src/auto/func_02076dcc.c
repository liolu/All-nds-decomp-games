/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0208bf6c();               /* extern */
extern M2C_UNK data_020cbd2c;

void func_02076dcc(s16 arg0) {
    M2C_FIELD(&data_020cbd2c, s32 *, 4) = 2;
    M2C_FIELD(&data_020cbd2c, s32 *, 8) = 2;
    M2C_FIELD(&data_020cbd2c, s16 *, 2) = arg0;
    func_0208bf6c(arg0, 0x06800000, 0x18000);
}
