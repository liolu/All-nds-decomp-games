#include "m2c.h"

M2C_UNK VBlankIntrWaitInGame();                      /* extern */
M2C_UNK func_ov119_020e4fec(M2C_UNK, s32, s32);     /* extern */
M2C_UNK func_ov119_020e622c();                      /* extern */
M2C_UNK func_ov119_020e628c();                      /* extern */
M2C_UNK func_ov119_020e6470();                      /* extern */
M2C_UNK func_ov119_020e65ac();                      /* extern */
M2C_UNK func_ov119_020e6aa4();                      /* extern */
M2C_UNK func_ov119_020e6ae0();                      /* extern */
M2C_UNK func_ov119_020e7b8c(M2C_UNK);               /* extern */
M2C_UNK func_ov119_020eb7ac();                      /* extern */
M2C_UNK func_ov119_020ebecc();                      /* extern */
M2C_UNK func_ov119_020ec020();                      /* extern */
u32 func_ov119_020ec09c();                          /* extern */
extern M2C_UNK data_ov119_020eca80;
extern M2C_UNK data_ov119_020ecab8;
extern M2C_UNK data_ov119_020ece78;

u32 func_ov119_020e65b0(void) {
    s32 var_r10;
    s32 var_r9;
    u32 temp_r0;
    u32 temp_r0_2;

    VBlankIntrWaitInGame();
    func_ov119_020e6470();
    func_ov119_020e65ac();
    if ((u16) (((*(u16 *) 0x04000130 | *(u16 *) 0x027FFFA8) ^ 0x2FFF) & 0x2FFF) & 2) {
        var_r10 = 2;
    } else {
        var_r10 = 1;
    }
    temp_r0_2 = (u32) (M2C_FIELD(&data_ov119_020ece78, s32 *, 0x34) << 0xD) >> 0x1F;
    if (temp_r0_2 != 0) {
        var_r10 = 1;
    }
    var_r9 = 0;
    if (var_r10 <= var_r9) {
        return temp_r0_2;
    }
    do {
        func_ov119_020e4fec(0, M2C_FIELD(&data_ov119_020ecab8, s32 *, 0x14) + M2C_FIELD(&data_ov119_020eca80, s32 *, 0x14),
                            M2C_FIELD(&data_ov119_020ecab8, s32 *, 0x18) + M2C_FIELD(&data_ov119_020eca80, s32 *, 0x18));
        func_ov119_020e4fec(1, M2C_FIELD(&data_ov119_020ecab8, s32 *, 0x38) + M2C_FIELD(&data_ov119_020eca80, s32 *, 0x30),
                            M2C_FIELD(&data_ov119_020ecab8, s32 *, 0x3C) + M2C_FIELD(&data_ov119_020eca80, s32 *, 0x34));
        func_ov119_020e628c();
        func_ov119_020e622c();
        func_ov119_020e6aa4();
        func_ov119_020e6ae0();
        func_ov119_020eb7ac();
        func_ov119_020e7b8c(0);
        func_ov119_020e7b8c(1);
        func_ov119_020ebecc();
        func_ov119_020ec020();
        temp_r0 = func_ov119_020ec09c();
        var_r9 += 1;
    } while (var_r9 < var_r10);
    return temp_r0;
}
