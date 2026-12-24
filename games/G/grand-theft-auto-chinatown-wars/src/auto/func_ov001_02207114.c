/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov001_02213a70();                          /* extern */
M2C_UNK func_ov001_02216540();              /* extern */
extern void *data_ov001_0221d870;

void func_ov001_02207114(s32 arg0) {
    if (func_ov001_02213a70() != 0) {
        M2C_FIELD(data_ov001_0221d870, s8 *, 0x1E2A1) = 1;
        func_ov001_02216540(0, arg0);
    }
}
