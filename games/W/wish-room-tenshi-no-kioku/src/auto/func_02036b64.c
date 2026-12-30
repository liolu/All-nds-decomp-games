#include "m2c.h"

M2C_UNK func_02037728();            /* extern */
s32 func_02037758();                     /* extern */
s32 func_02037774();                     /* extern */
s32 _fdiv();                        /* extern */
s32 _fflt();                         /* extern */
extern u8 data_021f49ac;

void func_02036b64(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;
    s32 temp_r5;

    if (data_021f49ac == 0) {
        return;
    }
    temp_r5 = _fdiv(_fflt(arg1), 0x45800000);
    temp_r0 = _fdiv(_fflt(arg2), 0x45800000);
    func_02037728(arg0, temp_r5, temp_r0);
    M2C_FIELD(arg0, s32 *, 0x87C) = func_02037758(arg0, temp_r5);
    M2C_FIELD(arg0, s32 *, 0x880) = func_02037774(arg0, temp_r0);
}
