/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0203a668();                 /* extern */
M2C_UNK func_02044b80();                 /* extern */
extern u8 data_020d1b5c;
extern s32 data_020d1b68;

void func_02044978(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(arg0, s32 *, 0x34) = arg1;
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) data_020d1b68;
    func_0203a668(arg0 + 0x18, arg2);
    func_0203a668(arg0 + 0x1C, arg3);
    M2C_FIELD(arg0, u8 *, 0x3C) = (u8) data_020d1b5c;
    func_02044b80(arg0, arg4);
}
