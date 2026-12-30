#include "m2c.h"

M2C_UNK func_020274f4();             /* extern */
M2C_UNK func_02065a08();    /* extern */
M2C_UNK func_02065a58();                 /* extern */
s32 func_02082d64();              /* extern */
extern M2C_UNK data_0210f110;
extern M2C_UNK data_ov011_02208460;

s32 func_ov011_02207d4c(void *arg0) {
    s16 temp_r2;
    s16 temp_r2_2;

    temp_r2 = M2C_FIELD(arg0, s16 *, 0x2AE);
    switch ((s32) temp_r2) {                        /* irregular */
        case 0:
            if (func_02082d64(&data_0210f110, 0) != 0) {
                M2C_FIELD(arg0, s16 *, 0x2F8) = 0x32;
                M2C_FIELD(arg0, s16 *, 0x2AE) = 0x14;
            }
            break;
        case 20:
            temp_r2_2                     = M2C_FIELD(arg0, s16 *, 0x2F8);
            M2C_FIELD(arg0, s16 *, 0x2F8) = (s16) (temp_r2_2 - 1);
            if ((s32) temp_r2_2 <= 0) {
                M2C_FIELD(arg0, s16 *, 0xC56) = 1;
                M2C_FIELD(arg0, s8 *, 0x9B5)  = 1;
                M2C_FIELD(arg0, s16 *, 0x2AE) = 1;
            }
            break;
        case 1:
            func_02065a08(arg0, 1, 2);
            func_02065a58(arg0, M2C_FIELD(&data_ov011_02208460, s32 *, 0x20));
            func_020274f4(arg0 + 0xC, -1);
            M2C_FIELD(arg0, s16 *, 0x2AE) = 2;
            break;
        case 2:
            M2C_FIELD(arg0, s16 *, 0x2AE) = 3;
            break;
        case 3:
            M2C_FIELD(arg0, s16 *, 0x2AE) = 0;
            M2C_FIELD(arg0, s16 *, 0x2AC) = 2;
            break;
    }
    return 0;
}
