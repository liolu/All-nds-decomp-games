/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02092410();                     /* extern */
extern M2C_UNK data_02148678;

void func_02091f74(void) {
    s32 temp_r1;
    s32 temp_r1_2;

    if (M2C_FIELD(&data_02148678, u8 *, 0x27) == 0) {
        return;
    }
    if ((u32) M2C_FIELD(&data_02148678, u8 *, 0x24) > (u32) M2C_FIELD(&data_02148678, u8 *, 0x26)) {
        temp_r1 = M2C_FIELD(&data_02148678, u8 *, 0x24) - M2C_FIELD(&data_02148678, u8 *, 0x27);
        if (temp_r1 <= (s32) M2C_FIELD(&data_02148678, u8 *, 0x26)) {
            M2C_FIELD(&data_02148678, u8 *, 0x24) = (u8) M2C_FIELD(&data_02148678, u8 *, 0x26);
            M2C_FIELD(&data_02148678, u8 *, 0x27) = 0U;
        } else {
            M2C_FIELD(&data_02148678, u8 *, 0x24) = (u8) temp_r1;
        }
    } else if ((u32) M2C_FIELD(&data_02148678, u8 *, 0x24) < (u32) M2C_FIELD(&data_02148678, u8 *, 0x26)) {
        temp_r1_2 = M2C_FIELD(&data_02148678, u8 *, 0x24) + M2C_FIELD(&data_02148678, u8 *, 0x27);
        if (temp_r1_2 >= (s32) M2C_FIELD(&data_02148678, u8 *, 0x26)) {
            M2C_FIELD(&data_02148678, u8 *, 0x24) = (u8) M2C_FIELD(&data_02148678, u8 *, 0x26);
            M2C_FIELD(&data_02148678, u8 *, 0x27) = 0U;
        } else {
            M2C_FIELD(&data_02148678, u8 *, 0x24) = (u8) temp_r1_2;
        }
    }
    func_02092410(2);
}
