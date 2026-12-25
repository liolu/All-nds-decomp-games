/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_ov002_020de388();
s32 func_020012fc();
extern M2C_UNK data_020bcc00;
extern M2C_UNK data_ov002_020f06a0;

s32 func_ov002_020d6efc(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    void *temp_r0_2;
    void *temp_r2;
    s32 temp_r3;
    void *temp_r6;
    void *temp_r7;

    M2C_FIELD(arg0, s8 *, 0x9F) = (s8) arg1;
    temp_r0_2                   = M2C_FIELD((M2C_FIELD(&data_020bcc00, s32 *, 0xA60) + (((u8) arg1 - 1) * 4)), void **, 0x110);
    M2C_FIELD(arg0, void **, 0x7C)                         = temp_r0_2;
    temp_r6                                                = M2C_FIELD(temp_r0_2, void **, 0x20);
    temp_r7                                                = M2C_FIELD(arg0, void **, 0x20);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s32 *, 0xA4) = func_ov002_020de388(temp_r7 + 0x84, temp_r6 + 0x84, 0);
    temp_r0 = func_020012fc(M2C_FIELD(temp_r7, s32 *, 0x84) - M2C_FIELD(temp_r6, s32 *, 0x84),
                            0 - (M2C_FIELD(temp_r7, s32 *, 0x8C) - M2C_FIELD(temp_r6, s32 *, 0x8C)));
    M2C_FIELD(arg0, u16 *, 0x90) =
        (u16) (0 - (temp_r0 -
                    *(u16 *) ((s8 *) &data_ov002_020f06a0 + (M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s32 *, 0xA4) * 2))));
    if (arg2 != 1) {
        return temp_r0;
    }
    temp_r3                         = M2C_FIELD(arg0, u16 *, 0x90);
    temp_r2                         = M2C_FIELD(arg0, void **, 0x20);
    M2C_FIELD(temp_r2, u8 *, 0x5F)  = (u8) (M2C_FIELD(temp_r2, u8 *, 0x5F) & ~4);
    M2C_FIELD(temp_r2, u16 *, 0x50) = (u16) temp_r3;
    return temp_r0;
}
