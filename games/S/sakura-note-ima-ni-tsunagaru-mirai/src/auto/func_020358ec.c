#include "m2c.h"

s32 func_0203c76c();                  /* extern */
s32 func_0203dfb4(); /* extern */
M2C_UNK func_0203ec98();                /* extern */
M2C_UNK func_0203ed50();                    /* extern */
M2C_UNK func_0203ef50();                /* extern */
extern M2C_UNK data_021bca48;

void func_020358ec(s32 arg0, void *arg1, M2C_UNK arg2, s32 arg3, u16 arg4, u16 arg5, u16 arg6) {
    s32 temp_r0;

    temp_r0 = func_0203c76c(&data_021bca48, func_0203dfb4(&data_021bca48, arg2, -1, arg5, (s32) arg6, arg3, (s32) arg4));
    M2C_FIELD(arg1, s32 *, 4) = temp_r0;
    func_0203ef50(temp_r0, 0);
    func_0203ec98(M2C_FIELD(arg1, s32 *, 4), 0);
    func_0203ed50(M2C_FIELD(arg1, s32 *, 4), 0x4E20);
}
