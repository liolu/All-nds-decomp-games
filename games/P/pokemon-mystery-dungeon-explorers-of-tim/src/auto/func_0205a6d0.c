#include "m2c.h"

s8 func_02024460(); /* extern */
M2C_UNK func_020246c8();                            /* extern */
M2C_UNK func_02024700();   /* extern */
M2C_UNK func_020247a4();        /* extern */
M2C_UNK func_02024fd4();                 /* extern */
M2C_UNK func_02025034();                 /* extern */
extern M2C_UNK data_0209f974;
extern M2C_UNK data_020a9380;

void func_0205a6d0(void) {
    s8 temp_r0;

    temp_r0 = M2C_FIELD(M2C_FIELD(&data_020a9380, void **, 0x10), s8 *, 0x7D);
    if (temp_r0 == -2) {
        M2C_FIELD(M2C_FIELD(&data_020a9380, void **, 0x10), s32 *, 0xC08) =
            (s32) M2C_FIELD(M2C_FIELD(&data_020a9380, void **, 0x10), s32 *, 8);
        M2C_FIELD(M2C_FIELD(&data_020a9380, void **, 0x10), s8 *, 0x7D) =
            func_02024460(&data_0209f974, 0x441E33, M2C_FIELD(&data_020a9380, void **, 0x10) + 0xC08,
                          M2C_FIELD(M2C_FIELD(&data_020a9380, void **, 0x10), s32 *, 0xCC4),
                          M2C_FIELD(M2C_FIELD(&data_020a9380, void **, 0x10), s32 *, 0xCC0),
                          M2C_FIELD(M2C_FIELD(&data_020a9380, void **, 0x10), s32 *, 0x80), 4);
        func_020247a4(M2C_FIELD(M2C_FIELD(&data_020a9380, void **, 0x10), s8 *, 0x7D), 0, 0xC);
        func_02025034(M2C_FIELD(M2C_FIELD(&data_020a9380, void **, 0x10), s8 *, 0x7D), 1);
        if (M2C_FIELD(M2C_FIELD(&data_020a9380, void **, 0x10), u8 *, 0x7C) == 0) {
            func_02024fd4(M2C_FIELD(M2C_FIELD(&data_020a9380, void **, 0x10), s8 *, 0x7D), 1);
        }
    } else if (M2C_FIELD(M2C_FIELD(&data_020a9380, void **, 0x10), u8 *, 0xC04) != 0) {
        func_02024700(temp_r0, M2C_FIELD(M2C_FIELD(&data_020a9380, void **, 0x10), s32 *, 0x80), 4, 0);
    } else {
        func_020246c8();
    }
    M2C_FIELD(M2C_FIELD(&data_020a9380, void **, 0x10), u8 *, 0xC04) = 0U;
}
