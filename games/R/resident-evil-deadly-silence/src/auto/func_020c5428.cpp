/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"
extern "C" {
void func_020c83d8(...);
M2C_UNK func_020c4dd8(...);
extern M2C_UNK data_0213b890;

void func_020c5428(void) {
    u8 temp_r6;
    u8 temp_r5;
    s32 temp_r4;

    temp_r6 = (u8) (M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), u8 *, 0xE9));
    temp_r5 = (u8) (M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), u8 *, 0xEF));
    M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), s8 *, 0x13B) = (s8) (0x1F);
    if ((M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), u8 *, 0xE8) != 0) &&
        (temp_r4 = temp_r6 * 0x1C, (M2C_FIELD((M2C_FIELD(&data_0213b890, s8 **, 0x4C) + temp_r4), u8 *, 0x54) != 0))) {
        func_020c4dd8(M2C_FIELD(&data_0213b890, s8 **, 0x4C) + 0x120);
        M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), s16 *, 0x128) = (s16) (2);
        M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), s16 *, 0x12A) = (s16) (0x10);
        M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), s16 *, 0x12C) = (s16) (4);
        M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), s8 *, 0x13B)  = (s8) (0x1F);
        M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), u8 *, 0xF2) =
            (u8) ((u8) (M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), u8 *, 0xF2) + 1));
        if (M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), u8 *, 0xEE) == 0) {
            M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), s16 *, 0x130) = (s16) (0xA8);
            M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), s16 *, 0x132) = (s16) (0x13);
            M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), s16 *, 0x124) =
                (s16) ((s16) (M2C_FIELD((M2C_FIELD(&data_0213b890, s8 **, 0x4C) + temp_r4), s16 *, 0x56) + 0x17 +
                              ((M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), s16 *, 0xEA) + (temp_r5 * 2)) * 8)));
            M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), s16 *, 0x126) =
                (s16) ((s16) (M2C_FIELD((M2C_FIELD(&data_0213b890, s8 **, 0x4C) + temp_r4), s16 *, 0x58) + 0x12 +
                              (M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), s16 *, 0xEC) * 0x11)));
            M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), s8 *, 0x138)  = (s8) (0x7F);
            M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), s8 *, 0x139)  = (s8) (0x7F);
            M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), s8 *, 0x13A)  = (s8) (0x7F);
            M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), s16 *, 0x140) = (s16) (0x14CC);
            if (!(M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), u8 *, 0xF2) & 0x10)) {
                func_020c83d8(M2C_FIELD(&data_0213b890, s8 **, 0x4C) + 0x120, M2C_FIELD(&data_0213b890, s8 **, 0x4C) + 0x114);
            }
        } else if (!(M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), u8 *, 0xF2) & 0x10)) {
            if (temp_r6 == 0) {
                M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), s16 *, 0x124) =
                    (s16) ((s16) (M2C_FIELD((M2C_FIELD(&data_0213b890, s8 **, 0x4C) + temp_r4), s16 *, 0x56) + 0x1B +
                                  (M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), s16 *, 0xEA) * 8)));
                M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), s16 *, 0x126) =
                    (s16) ((s16) (((M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), s16 *, 0xEC) + temp_r5) * 0x11) +
                                  (M2C_FIELD((M2C_FIELD(&data_0213b890, s8 **, 0x4C) + temp_r4), s16 *, 0x58) + 0x16)));
                M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), s16 *, 0x12A) = (s16) (0x34);
            } else {
                M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), s16 *, 0x124) =
                    (s16) ((s16) (M2C_FIELD((M2C_FIELD(&data_0213b890, s8 **, 0x4C) + temp_r4), s16 *, 0x56) + 0x2D +
                                  (M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), s16 *, 0xEA) * 8)));
                M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), s16 *, 0x126) =
                    (s16) ((s16) (((M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), s16 *, 0xEC) + temp_r5) * 0x11) +
                                  (M2C_FIELD((M2C_FIELD(&data_0213b890, s8 **, 0x4C) + temp_r4), s16 *, 0x58) + 0xF)));
                if (temp_r5 != 0) {
                    M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), s16 *, 0x126) =
                        (s16) ((s16) (M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), s16 *, 0x126) + 1));
                }
                M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), s16 *, 0x12A) = (s16) (0x3F);
            }
            M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), s16 *, 0x12C) = (s16) (0xE);
            M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), s16 *, 0x128) = (s16) (1);
            M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), s8 *, 0x138)  = (s8) (0);
            M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), s8 *, 0x139)  = (s8) (0x7F);
            M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), s8 *, 0x13A)  = (s8) (0);
            M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), s8 *, 0x13B)  = (s8) (0x10);
            func_020c83d8(M2C_FIELD(&data_0213b890, s8 **, 0x4C) + 0x120, 0);
        }
    }
}
}
