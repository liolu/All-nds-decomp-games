/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void *func_02001138();              /* extern */
s32 func_0202c7b8();                          /* extern */
M2C_UNK func_0203e7f4();                      /* extern */
extern M2C_UNK data_020a8490;

s32 func_0202d310(void) {
    s32 temp_r2;
    s32 var_r0;
    void *temp_r0;
    void *temp_r3;

    temp_r0                                                    = func_02001138(0xF8, 8);
    M2C_FIELD(&data_020a8490, void **, 4)                      = temp_r0;
    M2C_FIELD(M2C_FIELD(&data_020a8490, void **, 4), s32 *, 8) = func_0202c7b8(temp_r0 + 0xC);
    func_0203e7f4(M2C_FIELD(&data_020a8490, void **, 4) + 0xA4);
    var_r0 = 0;
    M2C_FIELD(M2C_FIELD(&data_020a8490, void **, 4), s32 *, 0xB0) =
        (s32) M2C_FIELD(M2C_FIELD(&data_020a8490, void **, 4), u8 *, 0xA4);
    M2C_FIELD(M2C_FIELD(&data_020a8490, void **, 4), s32 *, 0xB4) =
        (s32) M2C_FIELD(M2C_FIELD(&data_020a8490, void **, 4), u8 *, 0xA6);
    M2C_FIELD(M2C_FIELD(&data_020a8490, void **, 4), s32 *, 0xB8) =
        (s32) M2C_FIELD(M2C_FIELD(&data_020a8490, void **, 4), u8 *, 0xA5);
    M2C_FIELD(M2C_FIELD(&data_020a8490, void **, 4), s32 *, 0xBC) =
        (s32) M2C_FIELD(M2C_FIELD(&data_020a8490, void **, 4), u8 *, 0xA7);
    M2C_FIELD(M2C_FIELD(&data_020a8490, void **, 4), s32 *, 0xC0) =
        (s32) M2C_FIELD(M2C_FIELD(&data_020a8490, void **, 4), u8 *, 0xA8);
    M2C_FIELD(M2C_FIELD(&data_020a8490, void **, 4), s32 *, 0xC4) =
        (s32) M2C_FIELD(M2C_FIELD(&data_020a8490, void **, 4), u8 *, 0xA9);
    M2C_FIELD(M2C_FIELD(&data_020a8490, void **, 4), s32 *, 0xC8) =
        (s32) M2C_FIELD(M2C_FIELD(&data_020a8490, void **, 4), u8 *, 0xAA);
    M2C_FIELD(M2C_FIELD(&data_020a8490, void **, 4), s32 *, 0xCC) =
        (s32) M2C_FIELD(M2C_FIELD(&data_020a8490, void **, 4), u8 *, 0xAB);
    M2C_FIELD(M2C_FIELD(&data_020a8490, void **, 4), s32 *, 0xD0) =
        (s32) M2C_FIELD(M2C_FIELD(&data_020a8490, void **, 4), u8 *, 0xAC);
    do {
        temp_r3 = M2C_FIELD(&data_020a8490, void **, 4) + (var_r0 * 4);
        temp_r2 = M2C_FIELD(temp_r3, s32 *, 0xB0);
        var_r0 += 1;
        M2C_FIELD(temp_r3, s32 *, 0xD4) = temp_r2;
    } while (var_r0 < 9);
    M2C_FIELD(M2C_FIELD(&data_020a8490, void **, 4), s8 *, 0)  = -2;
    M2C_FIELD(M2C_FIELD(&data_020a8490, void **, 4), s8 *, 1)  = -2;
    M2C_FIELD(M2C_FIELD(&data_020a8490, void **, 4), s8 *, 2)  = -2;
    M2C_FIELD(M2C_FIELD(&data_020a8490, void **, 4), s32 *, 4) = 0;
    M2C_FIELD(&data_020a8490, s8 *, 0)                         = 0;
    return 1;
}
