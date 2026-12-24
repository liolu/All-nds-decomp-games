/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a1988();                             /* extern */
M2C_UNK func_020a22a0();          /* extern */
M2C_UNK func_020af750(); /* extern */
M2C_UNK func_020af7b8();       /* extern */
s32 func_ov053_02221c24();                 /* extern */
extern M2C_UNK data_ov053_02226de0;

void func_ov053_02221bd8(void *arg0) {
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x3C), 0, 0);
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x3C), 0x4C2, 7, 0, 0, 1);
    if (func_ov053_02221c24(&data_ov053_02226de0) == 0) {
        func_020a22a0(func_020a1988(0), 0x1E, 0, 1);
    }
}
