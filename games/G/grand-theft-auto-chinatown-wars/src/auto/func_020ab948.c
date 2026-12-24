/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff8090();              /* extern */
M2C_UNK func_020515b8(); /* extern */
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021ec760;
extern M2C_UNK data_021ec7d8;
extern M2C_UNK data_021ec7e0;
extern M2C_UNK data_021ec7e8;
extern M2C_UNK data_021ec7f0;

void func_020ab948(s32 arg0, void *arg1, void *arg2, void *arg3) {
    func_01ff8090(&data_021ec7d8, M2C_FIELD(arg1, s32 *, 0));
    M2C_FIELD(&data_021ec760, s32 *, 0x7C) = (s32) M2C_FIELD(arg1, s32 *, 4);
    func_01ff8090(&data_021ec7e8, M2C_FIELD(arg2, s32 *, 0));
    M2C_FIELD(&data_021ec7e0, s32 *, 0xC) = (s32) M2C_FIELD(arg2, s32 *, 4);
    func_01ff8090(&data_021ec7f0, M2C_FIELD(arg3, s32 *, 0));
    M2C_FIELD(&data_021ec7e0, s32 *, 0x14) = (s32) M2C_FIELD(arg3, s32 *, 4);
    func_020515b8(&data_021e1a3c, 0x3C, 0, 0, 0, 0);
}
