/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008e14(); /* extern */
M2C_UNK func_0200b43c();                         /* extern */
extern s32 data_020a78e8;

void func_02011ad4(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s16 *, 0x46) = 0;
    func_02008e14(data_020a78e8 + 0x9C, arg0, M2C_FIELD(arg0, s32 *, 0xE0), arg1, arg2, 1, 0);
    func_0200b43c(data_020a78e8 + 0x9C);
    M2C_FIELD(arg0, s32 *, 0xE8) = (s32) (data_020a78e8 + 0x9C);
}
