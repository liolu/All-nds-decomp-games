/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02013f3c();                      /* extern */
M2C_UNK func_0201402c();                      /* extern */
M2C_UNK func_02014084();              /* extern */
M2C_UNK func_02016ba4();                            /* extern */
extern M2C_UNK data_02180b78;

void *func_020144b8(void *arg0) {
    func_02016ba4();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02180b78;
    func_0201402c(arg0 + 0x1A4);
    func_02013f3c(arg0 + 0x664);
    M2C_FIELD(arg0, s32 *, 0x684) = 0x1000;
    func_02014084(arg0 + 0x1A4, arg0);
    return arg0;
}
