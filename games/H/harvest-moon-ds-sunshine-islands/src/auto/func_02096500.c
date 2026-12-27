#include "m2c.h"

void *func_02029168();                       /* extern */
M2C_UNK func_02029180();                      /* extern */
extern void *data_02155bac;

void func_02096500(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    void *temp_r0;

    func_02029180(data_02155bac);
    temp_r0                               = func_02029168(0x1C);
    data_02155bac                         = temp_r0;
    M2C_FIELD(temp_r0, s32 *, 8)          = arg1;
    M2C_FIELD(data_02155bac, s32 *, 0)    = arg2;
    M2C_FIELD(data_02155bac, s32 *, 0xC)  = arg3;
    M2C_FIELD(data_02155bac, s32 *, 4)    = arg4;
    M2C_FIELD(data_02155bac, s32 *, 0x14) = arg6;
    M2C_FIELD(data_02155bac, s32 *, 0x10) = arg5;
    M2C_FIELD(data_02155bac, s32 *, 0x18) = arg0;
}
