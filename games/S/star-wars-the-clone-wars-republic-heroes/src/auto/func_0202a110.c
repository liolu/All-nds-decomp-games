/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0202a178();           /* extern */
extern M2C_UNK func_02029fcc;
extern M2C_UNK func_020685f8;

s32 func_0202a110(void *arg0) {
    func_0202a178(arg0, &func_02029fcc);
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &func_020685f8;
    return 1;
}
