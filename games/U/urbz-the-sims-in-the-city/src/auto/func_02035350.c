/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02054de8();                            /* extern */
extern M2C_UNK data_02141120;
extern M2C_UNK data_02141b20;
extern M2C_UNK data_02141c74;
extern M2C_UNK data_02141d70;

s32 func_02035350(s32 arg0, s32 arg1) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;

    switch (arg0) {                                 /* irregular */
        case 0:
            temp_r1 = M2C_FIELD(&data_02141b20, u16 *, 0x68) + arg1;
            if (temp_r1 > 0xFFFF) {
                M2C_FIELD(&data_02141b20, u16 *, 0x68) = 0xFFFFU;
            } else if (temp_r1 < 0) {
                M2C_FIELD(&data_02141b20, u16 *, 0x68) = 0U;
            } else {
                M2C_FIELD(&data_02141b20, u16 *, 0x68) = (u16) temp_r1;
            }
            return (s32) M2C_FIELD(&data_02141b20, u16 *, 0x68);
        case 1:
            temp_r1_2 = M2C_FIELD(&data_02141b20, u16 *, 0x66) + arg1;
            if (temp_r1_2 > 0xFFFF) {
                M2C_FIELD(&data_02141b20, u16 *, 0x66) = 0xFFFFU;
            } else if (temp_r1_2 < 0) {
                M2C_FIELD(&data_02141b20, u16 *, 0x66) = 0U;
            } else {
                M2C_FIELD(&data_02141b20, u16 *, 0x66) = (u16) temp_r1_2;
            }
            return (s32) M2C_FIELD(&data_02141b20, u16 *, 0x66);
        case 2:
            temp_r1_3 = M2C_FIELD(&data_02141120, s32 *, 4) + arg1;
            if (temp_r1_3 > 0xF423F) {
                M2C_FIELD(&data_02141120, s32 *, 4) = 0xF423F;
            } else if (temp_r1_3 < 0) {
                M2C_FIELD(&data_02141120, s32 *, 4) = 0;
            } else {
                M2C_FIELD(&data_02141120, s32 *, 4) = temp_r1_3;
            }
            *((M2C_UNK *) ((s8 *) &data_02141c74 + (M2C_FIELD(&data_02141d70, u16 *, 4) << 6))) =
                *((M2C_UNK *) ((s8 *) &data_02141c74 + (M2C_FIELD(&data_02141d70, u16 *, 4) << 6))) | 2;
            func_02054de8();
            return M2C_FIELD(&data_02141120, s32 *, 4);
        default:
            return 0;
    }
}
