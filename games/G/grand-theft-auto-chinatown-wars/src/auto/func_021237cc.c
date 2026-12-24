/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 *func_02110b94();                            /* extern */
M2C_UNK func_02110c70();                    /* extern */
M2C_UNK func_021237a4();                 /* extern */

void func_021237cc(void *arg0, s32 arg1) {
    s32 temp_r7;

    temp_r7 = *func_02110b94(M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, M2C_UNK (**)(void *, s32, s32, s32), 0x488)(arg0, 2, temp_r7, M2C_FIELD(arg0, s32 *, 0x494));
    func_02110c70(M2C_FIELD(arg0, s32 *, 4), arg1);
    func_021237a4(arg0, temp_r7);
}
