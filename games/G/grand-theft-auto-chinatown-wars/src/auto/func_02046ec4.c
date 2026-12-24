/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200cd8c();                      /* extern */
M2C_UNK func_0200d0dc();           /* extern */
M2C_UNK func_02044a90();                      /* extern */
extern M2C_UNK data_0215cc8c;
extern M2C_UNK data_021e4c50;

void *func_02046ec4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215cc8c;
    if (M2C_FIELD(arg0, u8 *, 0xAE) != 0) {
        func_0200d0dc(arg0 + 0x9C, &data_021e4c50);
    }
    func_0200cd8c(arg0 + 0x9C);
    func_02044a90(arg0);
    return arg0;
}
