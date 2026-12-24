/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a719c();              /* extern */
M2C_UNK func_020af750(); /* extern */
M2C_UNK func_020af7b8();       /* extern */
extern M2C_UNK data_021ec67c;

void func_ov074_02223b60(void *arg0) {
    func_020a719c(arg0 + 0x48, 1);
    func_020a719c(&data_021ec67c, 1);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, 0);
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x4C4, 7, 1, 0, 1);
}
