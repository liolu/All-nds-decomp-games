/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02024230();    /* extern */
M2C_UNK func_0202a6a0();    /* extern */
extern M2C_UNK data_02163148;

void func_02023248(void *arg0, s32 arg1) {
    M2C_FIELD(&data_02163148, s32 *, 0x30) = (s32) M2C_FIELD(arg0, s32 *, 0x298);
    M2C_FIELD(&data_02163148, s32 *, 0x34) = (s32) M2C_FIELD(arg0, s32 *, 0x29C);
    M2C_FIELD(&data_02163148, s32 *, 0x38) = (s32) M2C_FIELD(arg0, s32 *, 0x28C);
    M2C_FIELD(arg0, s32 *, 0x38C)          = arg1;
    M2C_FIELD(arg0, s32 *, 0x388)          = 0x17;
    func_02024230(arg0, 0xC, 0);
    func_0202a6a0(arg0, 0xC, 0);
}
