#include "m2c.h"

void *func_02086fd8();                     /* extern */
M2C_UNK func_020c2378();                            /* extern */
M2C_UNK func_020c23d0();           /* extern */
M2C_UNK func_020c2444();                            /* extern */
M2C_UNK func_020c46fc();                /* extern */
extern M2C_UNK data_02101a58;

void func_02027bf4(s32 arg0, s32 arg1, s32 arg2, M2C_UNK arg3, s32 arg4) {
    void *temp_r4;

    temp_r4 = func_02086fd8(&data_02101a58);
    func_020c46fc(arg3, arg4);
    func_020c2444();
    func_020c23d0(arg3, M2C_FIELD(temp_r4, s32 *, 8), arg4);
    func_020c2378();
}
