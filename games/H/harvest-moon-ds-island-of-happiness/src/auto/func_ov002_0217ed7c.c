#include "m2c.h"

M2C_UNK func_0203caa8();                /* extern */
s32 func_0203cc68(); /* extern */
s32 func_02058078();              /* extern */
extern M2C_UNK *data_ov002_021a2f44;
extern M2C_UNK data_ov002_021a3240;
extern M2C_UNK data_ov002_021a3250;

s32 func_ov002_0217ed7c(void *arg0, M2C_UNK arg1) {
    M2C_UNK *temp_r5;
    s32 temp_r0;
    s32 temp_r4;

    temp_r5 = data_ov002_021a2f44;
    temp_r4 = func_02058078(arg1, &data_ov002_021a3240);
    temp_r0 = func_0203cc68(temp_r4, func_02058078(arg1, temp_r5), 0xC8, (s16) (M2C_FIELD(arg0, s16 *, 0x16) + 0x18),
                            &data_ov002_021a3250, temp_r5, 0, 0);
    func_0203caa8(temp_r0, 4);
    return temp_r0;
}
