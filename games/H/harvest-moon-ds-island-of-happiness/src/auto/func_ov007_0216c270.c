#include "m2c.h"

M2C_UNK func_02014dfc();       /* extern */
s32 func_0204489c();            /* extern */
M2C_UNK func_020454e8();                            /* extern */
extern M2C_UNK data_ov007_0216ca1c;
extern M2C_UNK data_ov007_0216ca3c;
extern M2C_UNK data_ov007_0216ca64;
extern s32 data_ov007_0216caec;

void *func_ov007_0216c270(void *arg0) {
    s32 temp_r0;

    func_020454e8();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov007_0216ca64;
    temp_r0                        = func_0204489c(&data_ov007_0216ca1c, &data_ov007_0216ca3c);
    M2C_FIELD(arg0, s32 *, 0x14)   = temp_r0;
    func_02014dfc(temp_r0 + 0x88, -0x1000, 0);
    data_ov007_0216caec = 0;
    return arg0;
}
