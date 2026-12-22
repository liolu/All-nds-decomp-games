#include "m2c.h"

s32 func_02094b6c();                                /* extern */
M2C_UNK func_02094b80();                         /* extern */
M2C_UNK func_02097164();            /* extern */
s32 func_0209e1fc();                                /* extern */
s32 func_0209e260();                /* extern */
M2C_UNK func_0209e6a0();                            /* extern */
extern M2C_UNK data_021d7040;

s32 func_0209dff0(void) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = func_02094b6c();
    if (func_0209e1fc() != 0) {
        func_02094b80(temp_r4);
        return 3;
    }
    temp_r0 = func_0209e260(1, 0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0209e6a0();
    func_02097164(0xA, 0);
    M2C_FIELD(&data_021d7040, s32 *, 4) = 0;
    M2C_FIELD(&data_021d7040, s16 *, 0) = 0;
    func_02094b80(temp_r4);
    return 0;
}
