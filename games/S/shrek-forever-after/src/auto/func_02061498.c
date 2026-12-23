/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02060e64();                /* extern */
M2C_UNK func_02060e98();                /* extern */
M2C_UNK func_020610a0();                /* extern */
M2C_UNK func_020614d0();               /* extern */

void func_02061498(void ***arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    void **temp_r0;

    func_020614d0(arg0, arg5);
    temp_r0 = *arg0;
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 0xE8)(temp_r0, arg2);
    func_02060e98(*arg0, arg3);
    func_020610a0(*arg0, arg1);
    func_02060e64(*arg0, arg4);
}
