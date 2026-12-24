/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020515b8(); /* extern */
s32 func_02052f40();                       /* extern */
void *func_0209cbac();                              /* extern */
extern M2C_UNK data_021e1a3c;

void func_0209d3fc(void) {
    if (M2C_FIELD(func_0209cbac(), u8 *, 0x14) != 0) {
        if (func_02052f40(&data_021e1a3c) != 0x2E) {
            func_020515b8(&data_021e1a3c, 3, 0, 0, 0, 0);
        }
    } else {
        func_020515b8(&data_021e1a3c, 9, 0, 0, 0, 0);
    }
}
