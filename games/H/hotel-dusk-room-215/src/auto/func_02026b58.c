#include "m2c.h"

void *func_020857c4();                     /* extern */
M2C_UNK func_020c02d4();                            /* extern */
M2C_UNK func_020c032c();           /* extern */
M2C_UNK func_020c03a0();                            /* extern */
M2C_UNK func_020c2658();                /* extern */
extern M2C_UNK data_020fe578;

void func_02026b58(s32 arg0, s32 arg1, s32 arg2, M2C_UNK arg3, s32 arg4) {
    void *temp_r4;

    temp_r4 = func_020857c4(&data_020fe578);
    func_020c2658(arg3, arg4);
    func_020c03a0();
    func_020c032c(arg3, M2C_FIELD(temp_r4, s32 *, 8), arg4);
    func_020c02d4();
}
