/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020131f4();                         /* extern */
M2C_UNK func_0206eb40();            /* extern */
s32 func_0207752c();                   /* extern */
extern s32 data_027e00d0;

void func_0206eabc(void *arg0, s32 arg1, s32 arg2) {
    if (M2C_FIELD(arg0, s32 *, 0x58) == 0) {
        M2C_FIELD(arg0, s32 *, 0x58) = func_0207752c(data_027e00d0, 0x31, 1);
    }
    func_0206eb40(arg0, M2C_FIELD(arg0, s32 *, 0x58), arg1);
    if ((arg1 == 0) && (arg2 != 0)) {
        func_020131f4(M2C_FIELD(arg0, s32 *, 0x58));
    }
}
