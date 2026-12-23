/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0202b664();                       /* extern */
s32 func_0202e130();                       /* extern */
s32 func_020693f8();                         /* extern */
M2C_UNK func_02069800();              /* extern */
void *func_020d6b68();                              /* extern */
M2C_UNK func_020d6b9c();                     /* extern */
M2C_UNK func_ov003_02150a44();                      /* extern */
M2C_UNK func_ov003_02150bc0();                      /* extern */
M2C_UNK func_ov003_02150cb0();                      /* extern */
M2C_UNK func_ov003_02150e08();                      /* extern */
M2C_UNK func_ov003_02152f40();                      /* extern */
extern M2C_UNK data_ov003_02166450;
extern s32 data_ov003_02166afc;
extern M2C_UNK func_ov003_02152f38;

void func_ov003_021508b8(void) {
    void *temp_r0;
    void *temp_r2;
    void *temp_r4;

    temp_r4                                                    = func_020d6b68();
    temp_r0                                                    = func_0202b664(0xDC);
    M2C_FIELD(temp_r4, void **, 0x91C)                         = temp_r0;
    M2C_FIELD(temp_r0, s32 *, 0x9C)                            = 0;
    M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x91C), s8 *, 0xCA)  = 0;
    M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x91C), s8 *, 0xCB)  = 0;
    M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x91C), s8 *, 0xCC)  = 0;
    M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x91C), s32 *, 0x8C) = 0;
    M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x91C), s32 *, 0x8C) = 0x3C;
    M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x91C), s32 *, 0x8C) = 0x3C;
    M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x91C), s32 *, 0x8C) = 0;
    M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x91C), s8 *, 0xC8)  = -1;
    M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x91C), s8 *, 0xC9)  = -1;
    M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x91C), s32 *, 0x88) = 0;
    M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x91C), s16 *, 0xC4) = 0;
    M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x91C), s16 *, 0xC6) = 0;
    M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x91C), u8 *, 0xCE)  = 9U;
    M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x91C), s32 *, 0xAC) = -1;
    M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x91C), s32 *, 0xB8) = 0;
    M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x91C), s32 *, 0xA8) = 0;
    M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x91C), s32 *, 0xB0) = 0;
    M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x91C), s32 *, 0xA0) = 0;
    M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x91C), s32 *, 0xBC) = 0;
    M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x91C), s32 *, 0xC0) = 0;
    M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x91C), s32 *, 0xD0) = 0;
    M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x91C), s32 *, 0xB4) = 0;
    M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x91C), s32 *, 0xD8) = 0;
    temp_r2                                                    = M2C_FIELD(temp_r4, void **, 0x91C);
    if ((u32) M2C_FIELD(temp_r2, u8 *, 0xCE) >= 0xAU) {
        M2C_FIELD(temp_r2, s32 *, 0xD4) = 1;
    } else {
        M2C_FIELD(temp_r2, s32 *, 0xD4) = 0;
    }
    func_ov003_02150a44();
    func_ov003_02150bc0();
    func_ov003_02150cb0();
    func_ov003_02150e08();
    data_ov003_02166afc                                        = func_0202e130(&data_ov003_02166450);
    M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x91C), s32 *, 0x20) = func_020693f8(0x18);
    M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x91C), s32 *, 0x24) = func_020693f8(8);
    func_02069800(M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x91C), s32 *, 0x20), &func_ov003_02152f38);
    func_02069800(M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x91C), s32 *, 0x24), &func_ov003_02152f38);
    func_020d6b9c(0);
    func_ov003_02152f40();
}
