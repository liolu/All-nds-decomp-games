/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0203a668();                 /* extern */
extern s32 data_020d1b6c;

void func_020449c0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0x34) = arg1;
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) data_020d1b6c;
    func_0203a668(arg0 + 0x18, arg2);
    func_0203a668(arg0 + 0x1C, arg3);
}
