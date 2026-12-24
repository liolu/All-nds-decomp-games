/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern M2C_UNK data_0209b4a0;
extern s32 data_020b1548;
extern M2C_UNK data_020b21ec;

void func_020229c4(void) {
    s32 temp_r1;
    u16 temp_r5;

    temp_r5 = *(u16 *) 0x04000006 & 0x1FF;
    if ((u32) temp_r5 >= 0xBFU) {
        return;
    }
    temp_r1 = ((s32) (u16) ((data_020b1548 + ((u32) ((temp_r5 + (M2C_FIELD(&data_020b21ec, s16 *, 0xF2) + 1)) << 0x10) >> 0xC))
                            << 6) >>
               4) *
              2;
    *(s32 *) 0x04000010 =
        (0x1FF &
         (u16) (M2C_FIELD(&data_020b21ec, s16 *, 0xF0) + ((s16) * ((u16 *) ((s8 *) &data_0209b4a0 + (temp_r1 * 2))) >> 8))) |
        (0x01FF0000 &
         ((M2C_FIELD(&data_020b21ec, s16 *, 0xF2) - ((s16) * ((u16 *) ((s8 *) &data_0209b4a0 + ((temp_r1 + 1) * 2))) >> 9))
          << 0x10));
}
