/* compiler: 1.2/sp4 */
#include "m2c.h"
typedef struct {
    s32 w[5];
} Words5;

void *func_020197fc();                              /* extern */
void *func_0202f368();                              /* extern */
M2C_UNK func_0202f564();          /* extern */
s32 func_0202f6d0();                                /* extern */
M2C_UNK func_02037f5c();                         /* extern */
M2C_UNK func_02038384();                     /* extern */
M2C_UNK func_02038394();                         /* extern */
M2C_UNK func_02050d6c();                            /* extern */
M2C_UNK func_02051090();                            /* extern */
void *func_0206eab8();                              /* extern */
extern M2C_UNK data_020837d4;
extern M2C_UNK data_020bac24;
extern M2C_UNK data_020bac28;
extern u8 *data_021108b8;
extern M2C_UNK func_02038288;
extern M2C_UNK func_020510d8;

void func_020511f4(void) {
    s32 sp0[6];
    s32 var_r2;
    u8 *temp_r3;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r4;

    temp_r4                      = func_0202f368();
    *(Words5 *) ((s8 *) sp0 + 0) = *(Words5 *) ((s8 *) &data_020837d4 + 0);
    temp_r0                      = func_020197fc();
    temp_r3                      = temp_r0 + 0x30;
    data_021108b8                = temp_r3;
    M2C_FIELD(temp_r3, s8 *, 1)  = 3;
    if (M2C_FIELD(temp_r0, s16 *, 0x16) != 4) {
        M2C_FIELD(temp_r4, s16 *, 0x44) = 0x12C;
        temp_r0_2                       = func_0206eab8();
        M2C_FIELD(temp_r0_2, u32 *, 0) =
            (u32) ((M2C_FIELD(temp_r0_2, s32 *, 4) * M2C_FIELD(temp_r0_2, u32 *, 0)) + M2C_FIELD(temp_r0_2, s32 *, 8));
        M2C_FIELD(temp_r4, s32 *, 0x2C) =
            (s32) (s16) ((u16) ((u32) (((u32) M2C_FIELD(temp_r0_2, u32 *, 0) >> 0x10) * 2) >> 0x10) + 2);
    } else {
        M2C_FIELD(temp_r4, s16 *, 0x44) = (s16) * ((s16 *) ((s8 *) &data_020bac24 + (*data_021108b8 * 6)));
        M2C_FIELD(temp_r4, s32 *, 0x2C) = (s32) * ((s16 *) ((s8 *) &data_020bac28 + (*data_021108b8 * 6)));
    }
    var_r2                          = 0;
    M2C_FIELD(temp_r4, s32 *, 0x30) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x24) = 0;
    do {
        ((struct {
            u8 p[0x34];
            s16 e[1];
        } *) (temp_r4))
            ->e[var_r2] = 0;
        var_r2 += 1;
    } while (var_r2 < 8);
    func_02051090();
    func_02050d6c();
    func_0202f564(&func_02038288, 0x15);
    func_02038384(1);
    func_02038394(M2C_FIELD(temp_r4, s16 *, 0x44));
    func_02037f5c((sp0)[func_0202f6d0()]);
    M2C_FIELD(temp_r4, M2C_UNK **, 0) = &func_020510d8;
}
