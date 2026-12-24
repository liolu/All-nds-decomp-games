/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0202f368();
void func_0204d5ec();
void func_0204d404();
s32 func_0202f564();
void func_02038384();
s32 func_0206d550();
void *func_020197fc();                              /* extern */
M2C_UNK func_02038394();                         /* extern */
extern M2C_UNK data_020ba4cc;
extern M2C_UNK data_020ba4ce;
extern M2C_UNK data_020ba4d4;
extern s32 data_021100d0;
extern M2C_UNK data_021100d4;
extern M2C_UNK func_02038288;
extern M2C_UNK func_0204d600;

s32 func_0204d630(void) {
    M2C_UNK *var_r2;
    s32 temp_r1;
    s32 temp_r5;
    s32 var_r3;
    void *temp_r4;

    temp_r5 = func_0202f368();
    temp_r4 = func_020197fc();
    func_0204d5ec();
    func_0204d404();
    temp_r1 = *((s16 *) ((s8 *) &data_020ba4cc + (data_021100d0 * 0xA)));
    var_r3  = 0;
    if ((s32) temp_r1 > 0) {
        var_r2 = &data_021100d4;
        do {
            M2C_FIELD(var_r2, s16 *, 0xC)  = 0;
            M2C_FIELD(var_r2, s16 *, 0xE)  = 0;
            M2C_FIELD(var_r2, s16 *, 0x10) = 0;
            M2C_FIELD(var_r2, s32 *, 0)    = 0;
            var_r3 += 1;
            M2C_FIELD(var_r2, s16 *, 0xA) = 0;
            var_r2                        = (M2C_UNK *) ((s8 *) var_r2 + 0x14);
        } while (var_r3 < (s32) temp_r1);
    }
    M2C_FIELD(temp_r5, s16 *, 0x2C) = 0;
    M2C_FIELD(temp_r5, s16 *, 0x2E) = 0;
    M2C_FIELD(temp_r5, s16 *, 0x30) = 0;
    func_0202f564(&func_02038288, 0x15, 0, var_r3);
    func_02038384(0);
    if (M2C_FIELD(temp_r4, s16 *, 0x16) != 4) {
        func_02038394(*((s16 *) ((s8 *) &data_020ba4d4 + (data_021100d0 * 0xA))));
    } else {
        func_02038394(0x1324);
    }
    func_0206d550(0x2D, (s32) * ((s16 *) ((s8 *) &data_020ba4ce + (data_021100d0 * 0xA))));
    M2C_FIELD(temp_r5, M2C_UNK **, 0) = &func_0204d600;
    return (s32) &func_0204d600;
}
