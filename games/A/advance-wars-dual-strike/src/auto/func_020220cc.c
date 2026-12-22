/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020223f0();                 /* extern */
void *func_02022940();         /* extern */
void *func_02024054();            /* extern */
extern M2C_UNK data_021754f8;

void func_020220cc(M2C_UNK arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    void *temp_r0;
    void *temp_r0_2;

    temp_r0 = func_02022940(arg0, (u16) arg5, 2);
    func_020223f0(temp_r0, arg4);
    M2C_FIELD(temp_r0, s32 *, 0x24)     = arg3;
    temp_r0_2                           = func_02024054(&data_021754f8, 3);
    M2C_FIELD(temp_r0_2, void **, 0x50) = temp_r0;
    M2C_FIELD(temp_r0_2, s32 *, 0x54)   = arg1;
    M2C_FIELD(temp_r0_2, s32 *, 0x58)   = arg2;
}
