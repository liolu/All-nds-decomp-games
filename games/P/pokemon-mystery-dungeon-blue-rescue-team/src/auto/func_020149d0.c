/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0208625c();                    /* extern */
extern M2C_UNK data_020ea9f4;

void func_020149d0(s32 arg0) {
    s32 temp_r1;
    s32 temp_r4;

    temp_r4 = (arg0 * 0x48) + (s32) &data_020ea9f4;
    if (M2C_FIELD(temp_r4, u8 *, 0x44) == 0) {
        M2C_FIELD(temp_r4, s32 *, 0x30) =
            (s32) (M2C_FIELD(temp_r4, s32 *, 0x28) +
                   (func_0208625c(M2C_FIELD(temp_r4, s32 *, 0x3C) - M2C_FIELD(temp_r4, s32 *, 0x1C), 4) * 4));
        M2C_FIELD(temp_r4, s32 *, 0x34) = (s32) M2C_FIELD(temp_r4, s32 *, 0x3C);
        M2C_FIELD(temp_r4, s32 *, 0x38) =
            (s32) ((func_0208625c(M2C_FIELD(temp_r4, s32 *, 0x40) - M2C_FIELD(temp_r4, s32 *, 0x3C), 4) + 1) * 4);
        temp_r1 = M2C_FIELD(temp_r4, s32 *, 0x2C);
        if ((s32) M2C_FIELD(temp_r4, s32 *, 0x38) >= temp_r1) {
            M2C_FIELD(temp_r4, s32 *, 0x38) = temp_r1;
        }
        if ((s32) M2C_FIELD(temp_r4, s32 *, 0x38) < 0) {
            M2C_FIELD(temp_r4, s32 *, 0x38) = 0;
        }
    }
    M2C_FIELD(temp_r4, s8 *, 0x46) = 0;
}
