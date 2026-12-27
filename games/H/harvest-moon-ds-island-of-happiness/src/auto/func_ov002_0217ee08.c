#include "m2c.h"

M2C_UNK func_0203caa8();                /* extern */
s32 func_0203cc68(); /* extern */
s32 func_02058078();              /* extern */
extern s32 data_02115210;
extern M2C_UNK data_ov002_021a3260;
extern M2C_UNK data_ov002_021a3280;
extern M2C_UNK data_ov002_021a3298;
extern M2C_UNK data_ov002_021a32b8;
extern M2C_UNK data_ov002_021a32d0;
extern M2C_UNK data_ov002_021a32f0;
extern M2C_UNK data_ov002_021a3308;
extern M2C_UNK data_ov002_021a3328;
extern M2C_UNK data_ov002_021a3340;
extern M2C_UNK data_ov002_021a335c;
extern M2C_UNK data_ov002_021a3374;
extern M2C_UNK data_ov002_021a3390;

s32 func_ov002_0217ee08(void *arg0, M2C_UNK arg1) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 var_r5;
    u8 temp_r0;

    temp_r0 = M2C_FIELD(((M2C_FIELD(arg0, u8 *, 0x14) * 0x44) + data_02115210), u8 *, 0xA01B);
    var_r5  = 0;
    switch (temp_r0) {                              /* irregular */
        case 0:
            temp_r5 = func_02058078(arg1, &data_ov002_021a3260);
            var_r5 =
                func_0203cc68(temp_r5, func_02058078(arg1, &data_ov002_021a3280), 0x14,
                              (s16) (M2C_FIELD(arg0, s16 *, 0x16) + 0x10), &data_ov002_021a3298, &data_ov002_021a32b8, 0, 0);
            break;
        case 1:
            temp_r5_2 = func_02058078(arg1, &data_ov002_021a32d0);
            var_r5 =
                func_0203cc68(temp_r5_2, func_02058078(arg1, &data_ov002_021a32f0), 0x14,
                              (s16) (M2C_FIELD(arg0, s16 *, 0x16) + 0x10), &data_ov002_021a3308, &data_ov002_021a3328, 0, 0);
            break;
        case 2:
            temp_r5_3 = func_02058078(arg1, &data_ov002_021a3340);
            var_r5 =
                func_0203cc68(temp_r5_3, func_02058078(arg1, &data_ov002_021a335c), 0x14,
                              (s16) (M2C_FIELD(arg0, s16 *, 0x16) + 0x10), &data_ov002_021a3374, &data_ov002_021a3390, 0, 0);
            break;
    }
    func_0203caa8(var_r5, 4);
    return var_r5;
}
