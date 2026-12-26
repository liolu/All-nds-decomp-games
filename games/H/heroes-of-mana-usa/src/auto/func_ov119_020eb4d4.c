#include "m2c.h"

M2C_UNK VBlankIntrWaitInGame();                      /* extern */
M2C_UNK func_ov119_020e9f10(M2C_UNK, s32, s32);     /* extern */
M2C_UNK func_ov119_020eb150();                      /* extern */
M2C_UNK func_ov119_020eb1b0();                      /* extern */
M2C_UNK func_ov119_020eb394();                      /* extern */
M2C_UNK func_ov119_020eb4d0();                      /* extern */
M2C_UNK func_ov119_020eb9c8();                      /* extern */
M2C_UNK func_ov119_020eba04();                      /* extern */
M2C_UNK func_ov119_020ecee8(M2C_UNK);               /* extern */
M2C_UNK func_ov119_020f0b08();                      /* extern */
M2C_UNK func_ov119_020f1280();                      /* extern */
M2C_UNK func_ov119_020f13d4();                      /* extern */
u32 func_ov119_020f1450();                          /* extern */
extern M2C_UNK data_ov119_020f1e40;
extern M2C_UNK data_ov119_020f1e78;
extern M2C_UNK data_ov119_020f2238;

u32 func_ov119_020eb4d4(void) {
    s32 var_r10;
    s32 var_r9;
    u32 temp_r0;
    u32 temp_r0_2;

    VBlankIntrWaitInGame();
    func_ov119_020eb394();
    func_ov119_020eb4d0();
    if ((u16) (((*(u16 *) 0x04000130 | *(u16 *) 0x027FFFA8) ^ 0x2FFF) & 0x2FFF) & 2) {
        var_r10 = 2;
    } else {
        var_r10 = 1;
    }
    temp_r0_2 = (u32) (M2C_FIELD(&data_ov119_020f2238, s32 *, 0x34) << 0xD) >> 0x1F;
    if (temp_r0_2 != 0) {
        var_r10 = 1;
    }
    var_r9 = 0;
    if (var_r10 <= var_r9) {
        return temp_r0_2;
    }
    do {
        func_ov119_020e9f10(0, M2C_FIELD(&data_ov119_020f1e78, s32 *, 0x14) + M2C_FIELD(&data_ov119_020f1e40, s32 *, 0x14),
                            M2C_FIELD(&data_ov119_020f1e78, s32 *, 0x18) + M2C_FIELD(&data_ov119_020f1e40, s32 *, 0x18));
        func_ov119_020e9f10(1, M2C_FIELD(&data_ov119_020f1e78, s32 *, 0x38) + M2C_FIELD(&data_ov119_020f1e40, s32 *, 0x30),
                            M2C_FIELD(&data_ov119_020f1e78, s32 *, 0x3C) + M2C_FIELD(&data_ov119_020f1e40, s32 *, 0x34));
        func_ov119_020eb1b0();
        func_ov119_020eb150();
        func_ov119_020eb9c8();
        func_ov119_020eba04();
        func_ov119_020f0b08();
        func_ov119_020ecee8(0);
        func_ov119_020ecee8(1);
        func_ov119_020f1280();
        func_ov119_020f13d4();
        temp_r0 = func_ov119_020f1450();
        var_r9 += 1;
    } while (var_r9 < var_r10);
    return temp_r0;
}
