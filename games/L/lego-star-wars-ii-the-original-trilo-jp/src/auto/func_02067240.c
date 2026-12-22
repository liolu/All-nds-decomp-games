/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02053284();            /* extern */
M2C_UNK func_0205329c();            /* extern */
extern M2C_UNK data_02102030;

void func_02067240(void *arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    s32 temp_ip;

    temp_ip = M2C_FIELD(arg0, s32 *, 4);
    switch (temp_ip) {                              /* irregular */
        case 0:
            func_02053284((M2C_UNK *) ((s8 *) &data_02102030 + (M2C_FIELD(arg0, s32 *, 0) << 5)), (u16) (arg3 | (arg1 << 8)),
                          (u16) (arg4 | (arg2 << 8)));
            return;
        case 1:
            func_0205329c((M2C_UNK *) ((s8 *) &data_02102030 + (M2C_FIELD(arg0, s32 *, 0) << 5)), (u16) (arg3 | (arg1 << 8)),
                          (u16) (arg4 | (arg2 << 8)));
            return;
    }
}
