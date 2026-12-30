#include "m2c.h"

void *func_02085c14();                     /* extern */
M2C_UNK func_020c05c0();                            /* extern */
M2C_UNK func_020c0618();           /* extern */
M2C_UNK func_020c068c();                            /* extern */
M2C_UNK func_020c2944();                /* extern */
extern M2C_UNK data_020fea78;

void func_02026c38(s32 arg0, s32 arg1, s32 arg2, M2C_UNK arg3, s32 arg4) {
    void *temp_r4;

    temp_r4 = func_02085c14(&data_020fea78);
    func_020c2944(arg3, arg4);
    func_020c068c();
    func_020c0618(arg3, M2C_FIELD(temp_r4, s32 *, 8), arg4);
    func_020c05c0();
}
