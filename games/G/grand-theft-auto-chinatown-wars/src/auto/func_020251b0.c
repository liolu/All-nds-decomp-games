/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200cd8c();                      /* extern */
M2C_UNK func_0200d0dc();           /* extern */
M2C_UNK func_02024b7c();                      /* extern */
extern M2C_UNK data_0215a478;
extern M2C_UNK data_021e4c3c;

void *func_020251b0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215a478;
    if (M2C_FIELD(arg0, u8 *, 0x62) != 0) {
        func_0200d0dc(arg0 + 0x50, &data_021e4c3c);
    }
    func_0200cd8c(arg0 + 0x50);
    func_02024b7c(arg0);
    return arg0;
}
