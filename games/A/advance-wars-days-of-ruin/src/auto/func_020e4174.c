#include "m2c.h"

void *func_01ffa444();            /* extern */
M2C_UNK func_02007e54();           /* extern */
M2C_UNK func_02007e70();             /* extern */
s32 func_020e34f4();                         /* extern */
extern M2C_UNK data_0212d7d8;
extern M2C_UNK data_0212da10;

void *func_020e4174(s32 arg0, s32 arg1, s32 arg2, M2C_UNK arg3) {
    s32 sp0;
    s32 temp_r2;
    void *temp_r0;

    temp_r0 = func_01ffa444(&data_0212d7d8, arg3);
    if (temp_r0 != NULL) {
        sp0                               = arg0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_0212da10;
        M2C_FIELD(temp_r0, s32 *, 0x34)   = 0;
        M2C_FIELD(temp_r0, s32 *, 0x38)   = 1;
        M2C_FIELD(temp_r0, s32 *, 0x40)   = arg2;
        M2C_FIELD(temp_r0, s32 *, 0x44)   = func_020e34f4(0x100);
        M2C_FIELD(temp_r0, s32 *, 0x48)   = arg1;
        func_02007e70(&sp0, M2C_FIELD(temp_r0, s32 *, 0x44), M2C_FIELD(temp_r0, s32 *, 0x38) * 4);
        temp_r2 = M2C_FIELD(temp_r0, s32 *, 0x38);
        func_02007e54(0, M2C_FIELD(temp_r0, s32 *, 0x44) + (temp_r2 * 4), (0x40 - temp_r2) * 4);
    }
    return temp_r0;
}
