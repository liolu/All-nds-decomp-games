/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02008f78();                             /* extern */
M2C_UNK func_0201806c();           /* extern */
extern void *data_020a852c;

void func_02029fec(M2C_UNK arg0, s32 arg1) {
    func_0201806c(arg0, 1, M2C_FIELD(data_020a852c, s32 *, 0x6568));
    M2C_FIELD(data_020a852c, s32 *, 0x6568) = func_02008f78(arg1);
}
