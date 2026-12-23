/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201177c();                      /* extern */
M2C_UNK func_02057ef8();                    /* extern */
extern s32 data_020a56a4;

void func_02011760(void *arg0) {
    func_02057ef8(data_020a56a4, M2C_FIELD(arg0, s32 *, 0x14));
    func_0201177c(arg0);
}
