/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02113be4(); /* extern */
s32 func_02113e04();                          /* extern */
M2C_UNK func_02113e90();                      /* extern */
extern void *data_0215fd68;
extern M2C_UNK func_020e2910;

void func_020e28b8(void) {
    if ((M2C_FIELD(data_0215fd68, s32 *, 0x1188) == 0) || (func_02113e04(data_0215fd68 + 0x111C) != 0)) {
        func_02113be4(data_0215fd68 + 0x111C, &func_020e2910, data_0215fd68, data_0215fd68 + 0x1000, 0x1000, 0x10);
        func_02113e90(data_0215fd68 + 0x111C);
    }
}
