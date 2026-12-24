#include "m2c.h"

M2C_UNK func_0202649c();             /* extern */
M2C_UNK func_02064b18();    /* extern */
M2C_UNK func_02064b68();                 /* extern */
s32 func_02081550();              /* extern */
extern M2C_UNK data_0210bc08;
extern M2C_UNK data_ov011_02204d40;

s32 func_ov011_02204644(void *arg0) {
    s16 temp_r2;
    s16 temp_r2_2;

    temp_r2 = M2C_FIELD(arg0, s16 *, 0x2AE);
    switch ((s32) temp_r2) {                        /* irregular */
        case 0:
            if (func_02081550(&data_0210bc08, 0) != 0) {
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
            func_02064b18(arg0, 1, 2);
            func_02064b68(arg0, M2C_FIELD(&data_ov011_02204d40, s32 *, 0x48));
            func_0202649c(arg0 + 0xC, -1);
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
