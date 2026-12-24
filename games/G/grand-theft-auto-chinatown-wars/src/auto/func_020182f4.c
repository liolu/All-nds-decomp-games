/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0201d558();                                /* extern */
M2C_UNK func_0201d69c();  /* extern */
M2C_UNK func_0209af4c();               /* extern */
extern M2C_UNK data_02178980;
extern M2C_UNK data_021eb1d4;

void func_020182f4(s32 arg0, void *arg1) {
    func_0201d69c(func_0201d558(), M2C_FIELD(arg1, u16 *, 0x10), arg1 + 0x12, M2C_FIELD(arg1, u16 *, 0x28), arg1 + 0x2C);
    if (M2C_FIELD(&data_02178980, M2C_UNK (**)(s32), 0x38) != NULL) {
        M2C_FIELD(&data_02178980, M2C_UNK (**)(s32), 0x38)(M2C_FIELD(&data_02178980, s32 *, 0x3C));
    }
    func_0209af4c(&data_021eb1d4, (u8) M2C_FIELD(arg1, u16 *, 0x10));
}
