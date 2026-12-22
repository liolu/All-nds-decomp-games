/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020530fc();                 /* extern */
M2C_UNK func_02067240(); /* extern */
extern M2C_UNK data_02102030;

void func_02067184(void *arg0, s32 arg1, s32 arg2, M2C_UNK arg3, u8 arg4, u8 arg5, u8 arg6) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
    func_020530fc((M2C_UNK *) ((s8 *) &data_02102030 + (arg1 << 5)), 0x2000 << arg2);
    func_02067240(arg0, arg3, arg4, arg5, (s32) arg6);
}
