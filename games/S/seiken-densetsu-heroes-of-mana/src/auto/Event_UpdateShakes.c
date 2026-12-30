#include "m2c.h"

M2C_UNK Event_UpdateShake(M2C_UNK *);             /* extern */
extern M2C_UNK data_ov119_020eca80;
extern M2C_UNK data_ov119_020ecb00;

void Event_UpdateShakes(void) {
    s32 var_r4;
    u8 *var_r5;
    u8 *var_r6;

    var_r5 = (u8 *) &data_ov119_020eca80;
    var_r6 = (u8 *) (&data_ov119_020ecb00);
    var_r4 = 0;
    do {
        Event_UpdateShake(var_r5);
        Event_UpdateShake(var_r6);
        Event_UpdateShake(var_r6 + 0x1C);
        var_r4 += 1;
        var_r5 += 0x1C;
        var_r6 += 0x38;
    } while (var_r4 < 2);
    if (((u32) (M2C_FIELD(&data_ov119_020eca80, s32 *, 0) << 0x1F) >> 0x1F) == 0) {
        return;
    }
    if (((u32) (M2C_FIELD(&data_ov119_020eca80, s32 *, 0x1C) << 0x1F) >> 0x1F) == 0) {
        return;
    }
    M2C_FIELD(&data_ov119_020eca80, s32 *, 0x14) = (s32) M2C_FIELD(&data_ov119_020eca80, s32 *, 0x30);
    M2C_FIELD(&data_ov119_020eca80, s32 *, 0x18) = (s32) M2C_FIELD(&data_ov119_020eca80, s32 *, 0x34);
}
