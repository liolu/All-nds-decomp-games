/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020017d4(s16);                             /* extern */
extern M2C_UNK data_020b1548;

void func_020227c0(void) {
    s32 temp_r4;

    if ((u32) (u16) (*(u16 *) 0x04000006 & 0x1FF) >= 0xBFU) {
        return;
    }
    M2C_FIELD(&data_020b1548, s16 *, 0xC) =
        (s16) (M2C_FIELD(&data_020b1548, s16 *, 0xC) - func_020017d4(M2C_FIELD(&data_020b1548, s16 *, 0xE)));
    if ((s32) M2C_FIELD(&data_020b1548, s16 *, 0xC) > 0) {
        return;
    }
    temp_r4 = M2C_FIELD(&data_020b1548, s32 *, 4) + (M2C_FIELD(&data_020b1548, s16 *, 0x10) << 0xC);
    M2C_FIELD(&data_020b1548, s32 *, 4)   = temp_r4;
    M2C_FIELD(&data_020b1548, s16 *, 0xC) = (s16) (M2C_FIELD(&data_020b1548, s16 *, 0xC) + 0x64);
    *(s32 *) 0x04000010 =
        (0x1FF & (temp_r4 >> 0xC)) | (0x01FF0000 & (((s32) M2C_FIELD(&data_020b1548, s32 *, 8) >> 0xC) << 0x10));
}
