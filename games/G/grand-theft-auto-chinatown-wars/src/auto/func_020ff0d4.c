/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80c4();                 /* extern */
M2C_UNK func_01ffa7f0();         /* extern */
s32 func_01ffa87c();               /* extern */
s32 func_02044dc0();             /* extern */
s32 func_020e2e04();                   /* extern */
M2C_UNK func_020ede64();         /* extern */
s32 func_020ee000();                  /* extern */
extern M2C_UNK data_02157304;
extern M2C_UNK data_021def20;
extern M2C_UNK data_021e0dec;
extern M2C_UNK data_021ede18;

s32 func_020ff0d4(void *arg0, void *arg1, s32 arg2, void *arg3) {
    s32 sp4;
    M2C_UNK sp0;
    s32 temp_r0;
    s32 var_r1;
    void **temp_r0_2;
    void **temp_r0_3;
    void **temp_r0_4;
    void **temp_r2;
    void **temp_r2_2;
    void **temp_r2_3;
    void **temp_r2_4;

    if (M2C_FIELD(&data_021e0dec, u16 *, 0x18) == 0) {
        return 0;
    }
    func_020ede64(&data_021ede18, *((M2C_UNK *) ((s8 *) &data_02157304 + (M2C_FIELD(arg0, u8 *, 0x18) * 4))), 1);
    if (func_020ee000(&data_021ede18, *((M2C_UNK *) ((s8 *) &data_02157304 + (M2C_FIELD(arg0, u8 *, 0x18) * 4)))) == 0) {
        return 0;
    }
    M2C_FIELD(arg1, s32 *, 8) = 0xD000;
    func_01ffa7f0(&sp0, M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg1, s32 *, 4));
    if (func_01ffa87c(&data_021def20, M2C_FIELD(&sp0, u8 *, 1), M2C_FIELD(&sp0, u8 *, 0)) == 0) {
        return 0;
    }
    temp_r0 = func_02044dc0(&data_021e0dec, 1, 0x480);
    var_r1  = temp_r0;
    if (var_r1 != 0) {
        var_r1 = func_020e2e04(temp_r0, *((M2C_UNK *) ((s8 *) &data_02157304 + (M2C_FIELD(arg0, u8 *, 0x18) * 4))),
                               M2C_FIELD(arg3, s32 *, 0xE7C));
    }
    func_01ff80c4(arg0, var_r1);
    temp_r0_2 = *M2C_FIELD(arg0, void ****, 0);
    if (temp_r0_2 != NULL) {
        M2C_FIELD(*temp_r0_2, M2C_UNK(**)(void **, void *), 0x28)(temp_r0_2, arg1);
        temp_r0_3 = *M2C_FIELD(arg0, void ****, 0);
        M2C_FIELD(*temp_r0_3, M2C_UNK(**)(void **, s32, s32, s32), 0x48)(temp_r0_3, 0, 0, arg2);
        temp_r2                           = *M2C_FIELD(arg0, void ****, 0);
        M2C_FIELD(temp_r2, u16 *, 0x4E)   = (u16) (0x100 | M2C_FIELD(temp_r2, u16 *, 0x4E));
        temp_r2_2                         = *M2C_FIELD(arg0, void ****, 0);
        M2C_FIELD(temp_r2_2, u16 *, 0x4E) = (u16) (2 | M2C_FIELD(temp_r2_2, u16 *, 0x4E));
        temp_r2_3                         = *M2C_FIELD(arg0, void ****, 0);
        M2C_FIELD(temp_r2_3, u16 *, 0x4E) = (u16) (8 | M2C_FIELD(temp_r2_3, u16 *, 0x4E));
        temp_r2_4                         = *M2C_FIELD(arg0, void ****, 0);
        M2C_FIELD(temp_r2_4, u16 *, 0x4E) = (u16) (4 | M2C_FIELD(temp_r2_4, u16 *, 0x4E));
        sp4                               = 0xA000;
        temp_r0_4                         = *M2C_FIELD(arg0, void ****, 0);
        M2C_FIELD(*temp_r0_4, M2C_UNK(**)(void **, s32 *), 0x7C)(temp_r0_4, &sp4);
        M2C_FIELD(*M2C_FIELD(arg0, void ****, 0), s8 *, 0x478) = 0;
    }
    M2C_FIELD(arg0, u8 *, 0x18) = (u8) (M2C_FIELD(arg0, u8 *, 0x18) + 1);
    if (M2C_FIELD(arg0, u8 *, 0x18) == 3) {
        M2C_FIELD(arg0, u8 *, 0x18) = 0U;
    }
    return 1;
}
