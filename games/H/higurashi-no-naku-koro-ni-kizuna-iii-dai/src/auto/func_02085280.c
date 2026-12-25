#include "m2c.h"

s32 func_02085328();
extern M2C_UNK data_02108c50;
extern M2C_UNK data_02108e50;

s32 func_02085280(void) {
    s32 v;
    u8 u;

    v                                     = M2C_FIELD(&data_02108c50, s16 *, 0x12);
    u                                     = (u8) v;
    M2C_FIELD(&data_02108c50, s8 *, 0x24) = (s8) v;
    if (u >= 0x20U) {
        M2C_FIELD(&data_02108c50, s8 *, 0x24) = (s8) (u - 0x20);
    }
    if (((u32) (M2C_FIELD(&data_02108c50, s32 *, 0x30C) << 0x17) >> 0x1F) == 0) {
        M2C_FIELD(&data_02108e50, s16 *, 0xFA) = (s16) func_02085328();
        M2C_FIELD(&data_02108e50, s16 *, 0xFA) =
            (s16) (M2C_FIELD(&data_02108e50, s16 *, 0xFA) -
                   (M2C_FIELD(&data_02108c50, u8 *, 0x19) -
                    (M2C_FIELD(&data_02108c50, s16 *, 0x12) + (((u32) M2C_FIELD(&data_02108e50, u16 *, 0xFC) >> 0x1F) +
                                                               (M2C_FIELD(&data_02108e50, s16 *, 0xFC) / 24)))));
        M2C_FIELD(&data_02108e50, s16 *, 0xFA) = (s16) (M2C_FIELD(&data_02108e50, s16 *, 0xFA) * 0x18);
    }
    if ((s32) M2C_FIELD(&data_02108e50, s16 *, 0xFA) > 0) {
        return 1;
    }
    return 0;
}
