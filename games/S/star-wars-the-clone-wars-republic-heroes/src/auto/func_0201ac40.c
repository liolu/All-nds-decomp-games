/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_01ff82c4();        /* extern */
extern M2C_UNK data_020a34f4;

void *func_0201ac40(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a34f4;
    func_01ff82c4(arg0 + 4, arg1, 0xC);
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    return arg0;
}
