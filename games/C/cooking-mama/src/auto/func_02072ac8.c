/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

void *func_020197fc();                              /* extern */
M2C_UNK func_02019b4c();                   /* extern */
void *func_0202f368();                              /* extern */
void *func_0202f564();            /* extern */
M2C_UNK func_02034394();        /* extern */
M2C_UNK func_02038394();                         /* extern */
void *func_0206eab8();                              /* extern */
M2C_UNK func_020718dc();                            /* extern */
M2C_UNK func_020729e8();                            /* extern */
extern s32 data_02113ddc;
extern s32 data_02113de8;
extern M2C_UNK data_02113f24;
extern M2C_UNK data_02113f8c;
extern M2C_UNK data_02113ff4;
extern M2C_UNK func_02038288;
extern M2C_UNK func_0207259c;
extern M2C_UNK func_020729a4;

void func_02072ac8(void) {
    void *temp_r2;
    void *temp_r11;
    void *temp_r10;
    void *temp_r0_2;
    void *temp_r0;
    u16 var_r0;
    u16 temp_r6;
    s32 var_r9;
    s32 var_r5;
    s32 temp_r3;
    s32 temp_r1;

    temp_r10 = func_0202f368();
    temp_r11 = func_020197fc();
    func_02019b4c(&data_02113f8c);
    func_02034394(&data_02113f24, &data_02113ff4);
    func_020718dc();
    func_020729e8();
    var_r9 = 0;
loop_1:
    if (((struct {
            u8 p[4];
            s32 v[1];
        } *) (data_02113de8))
            ->v[var_r9] != -1) {
        temp_r0                           = func_0202f564(&func_0207259c, 0x10);
        M2C_FIELD(temp_r0, s32 *, 0x28)   = var_r9;
        M2C_FIELD(temp_r0, void **, 0x1C) = temp_r10;
        ((struct {
            u8 p[0x24];
            s32 v[1];
        } *) (temp_r10))
            ->v[var_r9] = var_r9;
        var_r9 += 1;
        data_02113ddc += 1;
        if (var_r9 < 8) {
            goto loop_1;
        }
    }
    var_r5 = 0;
    do {
        temp_r6   = data_02113ddc - 1;
        temp_r0_2 = func_0206eab8();
        M2C_FIELD(temp_r0_2, u32 *, 0) =
            (u32) ((M2C_FIELD(temp_r0_2, s32 *, 4) * M2C_FIELD(temp_r0_2, u32 *, 0)) + M2C_FIELD(temp_r0_2, s32 *, 8));
        if (temp_r6 == 0) {
            var_r0 = (u16) ((u32) M2C_FIELD(temp_r0_2, u32 *, 0) >> 0x10);
        } else {
            var_r0 = (u16) ((u32) (((u32) M2C_FIELD(temp_r0_2, u32 *, 0) >> 0x10) * temp_r6) >> 0x10);
        }
        temp_r2 = temp_r10 + ((var_r0 + 1) * 4);
        temp_r1 = M2C_FIELD(temp_r2, s32 *, 0x24);
        var_r5 += 1;
        M2C_FIELD(temp_r2, s32 *, 0x24)  = (s32) M2C_FIELD(temp_r10, s32 *, 0x24);
        M2C_FIELD(temp_r10, s32 *, 0x24) = temp_r1;
    } while (var_r5 < 0xA);
    func_0202f564(&func_02038288, 0x15);
    if (M2C_FIELD(temp_r11, s16 *, 0x16) == 4) {
        temp_r3 = M2C_FIELD(temp_r11, u8 *, 0x30) * 0x3C;
        func_02038394((s16) (data_02113ddc * (0xB4 - ((s32) (temp_r3 + ((u32) (temp_r3 >> 1) >> 0x1E)) >> 2))));
    } else {
        func_02038394((s16) (data_02113ddc * 0xB4));
    }
    M2C_FIELD(temp_r10, M2C_UNK **, 0) = &func_020729a4;
}
