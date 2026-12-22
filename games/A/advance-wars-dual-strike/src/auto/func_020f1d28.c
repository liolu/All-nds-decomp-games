/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02023c50();        /* extern */
void *func_02024000();            /* extern */
extern M2C_UNK data_0218690c;
extern s32 data_022d6154;
extern M2C_UNK func_020f1d8c;

void func_020f1d28(s32 arg0, s32 arg1, s32 arg2, M2C_UNK arg3) {
    void *temp_r0;

    data_022d6154 = arg2;
    func_02023c50(&data_0218690c, &func_020f1d8c);
    temp_r0                         = func_02024000(&data_0218690c, arg3);
    M2C_FIELD(temp_r0, s32 *, 0x50) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x2C) = arg0;
    M2C_FIELD(temp_r0, s32 *, 0x30) = arg1;
    M2C_FIELD(temp_r0, s32 *, 0x54) = arg2;
}
