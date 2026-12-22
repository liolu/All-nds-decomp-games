#include "m2c.h"

s32 func_0203761c();                                /* extern */
M2C_UNK func_02039100();                            /* extern */
M2C_UNK func_02039204();                     /* extern */
M2C_UNK func_0203c428(); /* extern */
extern void *data_0213d1f8;
extern M2C_UNK func_02039520;

s32 func_02038838(s32 arg0, M2C_UNK arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    if ((func_0203761c() != 0) || (M2C_FIELD(data_0213d1f8, s32 *, 0x24) != 3)) {
        return 0;
    }
    func_02039100();
    M2C_FIELD(data_0213d1f8, s32 *, 0x80) = arg2;
    M2C_FIELD(data_0213d1f8, s32 *, 0x84) = arg3;
    func_02039204(5);
    func_0203c428((u8) (arg0 - 1), arg1, &func_02039520, 0, arg4, arg5);
    return 1;
}
