/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02000f08();    /* extern */
s32 func_02001420();             /* extern */
extern M2C_UNK data_02171520;
extern M2C_UNK data_021718a8;
extern M2C_UNK data_027e0130;

void func_0200547c(s32 arg0) {
    s32 temp_r0;

    if ((M2C_FIELD(&data_02171520, s32 *, 0x2C) == 0) || (M2C_FIELD(&data_02171520, s32 *, 0x78) == 0)) {
        M2C_FIELD(&data_02171520, s32 *, 0x2C) = 1;
        temp_r0                                = func_02001420(&data_027e0130, arg0, 0x10);
        M2C_FIELD(&data_02171520, s32 *, 0x78) = temp_r0;
        func_02000f08(&data_021718a8, temp_r0, arg0, 0);
        return;
    }
    M2C_FIELD(&data_02171520, s32 *, 0x2C) = (s32) (M2C_FIELD(&data_02171520, s32 *, 0x2C) + 1);
}
