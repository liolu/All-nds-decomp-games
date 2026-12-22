#include "m2c.h"

s32 func_0203761c();                                /* extern */
M2C_UNK func_02039100();                            /* extern */
M2C_UNK func_02039204();                     /* extern */
M2C_UNK func_0203c878(); /* extern */
extern void *data_0213d1f8;
extern M2C_UNK func_02039520;

s32 func_02038a84(s32 arg0, s32 arg1, s32 arg2, M2C_UNK arg3, s32 arg4) {
    if ((func_0203761c() != 0) || (M2C_FIELD(data_0213d1f8, s32 *, 0x24) != 3)) {
        return 0;
    }
    func_02039100();
    M2C_FIELD(data_0213d1f8, s32 *, 0x88) = arg1;
    M2C_FIELD(data_0213d1f8, s32 *, 0x8C) = arg2;
    M2C_FIELD(data_0213d1f8, s8 *, 0x2C)  = 0;
    func_02039204(5);
    func_0203c878((u8) (arg0 - 1), &func_02039520, 0, arg3, arg4);
    return 1;
}
