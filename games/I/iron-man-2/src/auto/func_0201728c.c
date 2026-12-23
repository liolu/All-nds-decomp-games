/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020334b8(); /* extern */
M2C_UNK func_020334c8();                      /* extern */
extern s32 data_021ab1c8;
extern M2C_UNK func_020172d4;

void func_0201728c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x168) == 0) {
        func_020334c8(arg0 + 0x14);
        return;
    }
    M2C_FIELD(arg0, void **, 0x40) = arg0;
    func_020334b8(arg0 + 0x14, &func_020172d4, 0, 6, 3);
    data_021ab1c8 = M2C_FIELD(arg0, s32 *, 0x168);
}
