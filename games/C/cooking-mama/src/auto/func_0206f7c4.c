/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
s32 func_0202b024();
M2C_UNK func_0202b464();     /* extern */
extern s32 data_02113a1c;
extern void *data_02113a20;
extern M2C_UNK data_02113a24;
extern M2C_UNK data_02113a8c;

void func_0206f7c4(void) {
    s32 temp_r4;

    temp_r4                                                = func_0202f368();
    M2C_FIELD(temp_r4, s32 *, 0x1C)                        = func_0202b024(2, &data_02113a8c, 0, -1, 0);
    M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x1C), s16 *, 6)   = (s16) (0x68 - ((u32) M2C_FIELD(data_02113a20, u16 *, 6) >> 1));
    M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x1C), s16 *, 8)   = (s16) (0x54 - ((u32) M2C_FIELD(data_02113a20, u16 *, 8) >> 1));
    M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x1C), s16 *, 0xA) = 0x14;
    func_0202b464(M2C_FIELD(temp_r4, s32 *, 0x1C), M2C_FIELD(data_02113a20, s16 *, 2), M2C_FIELD(data_02113a20, s16 *, 4),
                  M2C_FIELD(data_02113a20, u16 *, 6), (s32) M2C_FIELD(data_02113a20, u16 *, 8));
    M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x1C), void **, 0x24), u16 *, 0x18) =
        (u16) M2C_FIELD(data_02113a20, u16 *, 0x12);
    if (M2C_FIELD(data_02113a20, u16 *, 0xE) != 0) {
        M2C_FIELD(temp_r4, s32 *, 0x20)                      = func_0202b024(2, &data_02113a8c, 0, -1, 0);
        M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x20), s16 *, 6) = (s16) M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x1C), s16 *, 6);
        if ((data_02113a1c == 1) || (data_02113a1c == 8)) {
            M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x20), s16 *, 8) = 0x56;
        } else {
            M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x20), s16 *, 8) =
                (s16) (((u32) M2C_FIELD(data_02113a20, u16 *, 8) >> 1) + 0x54);
        }
        M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x20), s16 *, 0xA) = 0x19;
        func_0202b464(M2C_FIELD(temp_r4, s32 *, 0x20), M2C_FIELD(data_02113a20, s16 *, 0xA),
                      M2C_FIELD(data_02113a20, s16 *, 0xC), M2C_FIELD(data_02113a20, u16 *, 0xE),
                      (s32) M2C_FIELD(data_02113a20, u16 *, 0x10));
        M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x20), void **, 0x24), u16 *, 0x18) =
            (u16) M2C_FIELD(data_02113a20, u16 *, 0x12);
    }
    M2C_FIELD(temp_r4, s32 *, 0x24) = func_0202b024(1, &data_02113a24, 0, -1, 0);
    M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x24), s16 *, 6) =
        (s16) ((((u32) M2C_FIELD(data_02113a20, u16 *, 6) >> 1) + 0x4C) - M2C_FIELD(data_02113a20, u16 *, 0x14));
    M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x24), s16 *, 8)    = 0x4C;
    M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x24), s16 *, 0xA)  = 0xB;
    M2C_FIELD(temp_r4, s32 *, 0x28)                         = func_0202b024(1, &data_02113a24, 1, -1, 0);
    M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x28), s16 *, 6)    = (s16) (M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x24), s16 *, 6) + 4);
    M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x28), s16 *, 8)    = (s16) (M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x24), s16 *, 8) + 4);
    M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x28), s16 *, 0xA)  = 0xC;
    M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x28), s16 *, 0x1A) = 8;
    M2C_FIELD(temp_r4, s32 *, 0x2C)                         = func_0202b024(1, &data_02113a24, 2, -1, 0);
    M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x2C), s16 *, 6) =
        (s16) ((((u32) M2C_FIELD(data_02113a20, u16 *, 6) >> 1) + 0x68) - M2C_FIELD(data_02113a20, u16 *, 0x14));
    M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x2C), s16 *, 8)   = 0x80;
    M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x2C), s16 *, 0xA) = 0xB;
}
