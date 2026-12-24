/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
s32 func_0202b024();
M2C_UNK func_0202b464();     /* extern */
extern s32 data_02111cec;
extern void *data_02111cf0;
extern M2C_UNK data_02111cf4;
extern M2C_UNK data_02111d5c;

void func_0205b34c(void) {
    s32 temp_r4;

    temp_r4                                                = func_0202f368();
    M2C_FIELD(temp_r4, s32 *, 0x1C)                        = func_0202b024(2, &data_02111d5c, 0, -1, 0);
    M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x1C), s16 *, 6)   = (s16) (0x68 - ((u32) M2C_FIELD(data_02111cf0, u16 *, 8) >> 1));
    M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x1C), s16 *, 8)   = (s16) (0x58 - ((u32) M2C_FIELD(data_02111cf0, u16 *, 0xA) >> 1));
    M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x1C), s16 *, 0xA) = 0x3F;
    func_0202b464(M2C_FIELD(temp_r4, s32 *, 0x1C), M2C_FIELD(data_02111cf0, s16 *, 4), M2C_FIELD(data_02111cf0, s16 *, 6),
                  M2C_FIELD(data_02111cf0, u16 *, 8), (s32) M2C_FIELD(data_02111cf0, u16 *, 0xA));
    M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x1C), void **, 0x24), s16 *, 0x18) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x20) = func_0202b024(1, &data_02111cf4, 0, -1, 0);
    if (data_02111cec == 0x11) {
        M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x20), s16 *, 6) =
            (s16) ((((u32) M2C_FIELD(data_02111cf0, u16 *, 8) >> 1) + 0x24) - M2C_FIELD(data_02111cf0, u16 *, 0xC));
    } else {
        M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x20), s16 *, 6) =
            (s16) ((((u32) M2C_FIELD(data_02111cf0, u16 *, 8) >> 1) + 0x44) - M2C_FIELD(data_02111cf0, u16 *, 0xC));
    }
    M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x20), s16 *, 8)    = 0x48;
    M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x20), s16 *, 0xA)  = 0xA;
    M2C_FIELD(temp_r4, s32 *, 0x24)                         = func_0202b024(1, &data_02111cf4, 1, -1, 0);
    M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x24), s16 *, 6)    = (s16) (M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x20), s16 *, 6) + 4);
    M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x24), s16 *, 8)    = (s16) (M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x20), s16 *, 8) + 4);
    M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x24), s16 *, 0x1A) = 8;
    M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x24), s16 *, 0xA)  = 0xC;
    if (data_02111cec == 0x11) {
        M2C_FIELD(temp_r4, s32 *, 0x28) = func_0202b024(1, &data_02111cf4, 0xD, -1, 0x80);
        M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x28), s16 *, 6) =
            (s16) ((((u32) M2C_FIELD(data_02111cf0, u16 *, 8) >> 1) + 0x54) - M2C_FIELD(data_02111cf0, u16 *, 0xC));
        M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x28), s16 *, 8) =
            (s16) (0x67 - ((u32) M2C_FIELD(data_02111cf0, u16 *, 0xA) >> 1));
        M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x28), s16 *, 0xA) = 0xB;
        M2C_FIELD(temp_r4, s32 *, 0x2C)                        = func_0202b024(1, &data_02111cf4, 0xC, -1, 0);
        M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x2C), s16 *, 6) =
            (s16) (M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x28), s16 *, 6) + M2C_FIELD(data_02111cf0, u16 *, 0xC));
        M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x2C), s16 *, 8)    = (s16) M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x28), s16 *, 8);
        M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x2C), s16 *, 0xA)  = 0x3D;
        M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x2C), s16 *, 0x1A) = 0;
        return;
    }
    M2C_FIELD(temp_r4, s32 *, 0x28) = func_0202b024(1, &data_02111cf4, 0x10, -1, 0x80);
    M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x28), s16 *, 6) =
        (s16) ((((u32) M2C_FIELD(data_02111cf0, u16 *, 8) >> 1) + 0x68) - M2C_FIELD(data_02111cf0, u16 *, 0xC));
    M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x28), s16 *, 8)   = 0x78;
    M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x28), s16 *, 0xA) = 0xB;
}
