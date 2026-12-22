#include "m2c.h"

s32 func_0203761c();                                /* extern */
M2C_UNK func_02039204();                     /* extern */
M2C_UNK func_0203ac20(); /* extern */
extern void *data_0213d1f8;
extern M2C_UNK func_020394d8;

s32 func_02038790(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 temp_r1;

    if ((func_0203761c() != 0) || (temp_r1 = M2C_FIELD(data_0213d1f8, s32 *, 0x24), (temp_r1 < 3)) || (temp_r1 == 4)) {
        return 0;
    }
    M2C_FIELD(data_0213d1f8, s32 *, 0x78) = arg1;
    M2C_FIELD(data_0213d1f8, s32 *, 0x7C) = arg2;
    func_02039204(4);
    func_0203ac20(data_0213d1f8 + 0xE0, data_0213d1f8 + 0x1E0, &func_020394d8, 0, arg3, arg4, arg5, arg6);
    return 1;
}
